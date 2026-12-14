// 功能：淘汰 inode：移出 IO 链表、等待回写完成、truncate_inode_pages_final 截断页缓存、clear_inode 清 inode、释放 buffer/blockdev 相关结构，最后 wake_up I_FREEING 等待者并 destroy_inode。
// 名称：evict
// 地址：0xc04a2e60
// 组件：Linux
// 反编译器：Ghidra 12.2

void evict(ushort *param_1)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  ushort *puVar4;
  code *pcVar5;
  int iVar6;

  if ((-1 < *(int *)(param_1 + 0x30) << 0x1a) || (param_1 + 0x44 != *(ushort **)(param_1 + 0x44)))
  goto LAB_c04a2f24;
  iVar6 = *(int *)(*(int *)(param_1 + 0xe) + 0x24);
  if (param_1 + 0x40 != *(ushort **)(param_1 + 0x40)) {
    inode_io_list_del();
  }
  puVar4 = param_1 + 0x48;
  if (puVar4 != *(ushort **)(param_1 + 0x48)) {
    iVar1 = *(int *)(param_1 + 0x48);
    piVar2 = *(int **)(param_1 + 0x4a);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(ushort **)(param_1 + 0x48) = puVar4;
    *(ushort **)(param_1 + 0x4a) = puVar4;
  }
  inode_wait_for_writeback(param_1);
  pcVar5 = *(code **)(iVar6 + 0x14);
  if (pcVar5 == (code *)0x0) {
    truncate_inode_pages_final(param_1 + 0x62);
    clear_inode(param_1);
  }
  else {
    (*pcVar5)(param_1);
  }
  uVar3 = *param_1 & 0xf000;
  if (uVar3 == 0x6000) {
    if (*(int *)(param_1 + 0x88) != 0) {
      bd_forget(param_1);
      uVar3 = *param_1 & 0xf000;
      goto LAB_c04a2ec4;
    }
  }
  else {
LAB_c04a2ec4:
    if ((uVar3 == 0x2000) && (*(int *)(param_1 + 0x88) != 0)) {
      cd_forget(param_1);
    }
  }
  if (((*(ushort **)(param_1 + 0x3e) != (ushort *)0x0) &&
      (*(ushort **)(param_1 + 0x3e) != param_1 + 0x3c)) &&
     (piVar2 = *(int **)(param_1 + 0x3e), piVar2 != (int *)0x0)) {
    iVar6 = *(int *)(param_1 + 0x3c);
    *piVar2 = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 4) = piVar2;
    }
    param_1[0x3c] = 0;
    param_1[0x3d] = 0;
    param_1[0x3e] = 0;
    param_1[0x3f] = 0;
  }
  wake_up_bit(param_1 + 0x30,3);
  if (*(int *)(param_1 + 0x30) == 0x60) {
    destroy_inode(param_1);
    return;
  }
LAB_c04a2f24:
                    /* WARNING: Does not return */
  pcVar5 = (code *)software_udf(2,0xc04a2f24);
  (*pcVar5)();
}
