// 功能：功能未能确认；可见对 down_write、d_alloc_name 的调用。
// 名称：proc_setup_thread_self
// 地址：0xc04ca2ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint proc_setup_thread_self(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_1 + 600);
  iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 0x28) + 100;
  down_write(iVar3);
  uVar1 = d_alloc_name(*(undefined4 *)(param_1 + 0x40),"thread-self");
  if (uVar1 != 0) {
    puVar2 = (undefined2 *)new_inode_pseudo(param_1);
    if (puVar2 != (undefined2 *)0x0) {
      *(undefined4 *)(puVar2 + 0x12) = _DAT_c0844bcc;
      current_time(&uStack_28,puVar2);
      *(undefined4 *)(puVar2 + 0x24) = uStack_28;
      *(undefined4 *)(puVar2 + 0x26) = uStack_24;
      *(undefined4 *)(puVar2 + 0x1c) = uStack_28;
      *(undefined4 *)(puVar2 + 0x1e) = uStack_24;
      *(undefined4 *)(puVar2 + 0x20) = uStack_28;
      *(undefined4 *)(puVar2 + 0x22) = uStack_24;
      *(undefined **)(puVar2 + 0xc) = &DAT_c06d6280;
      *puVar2 = 0xa1ff;
      *(undefined4 *)(puVar2 + 2) = 0;
      *(undefined4 *)(puVar2 + 4) = 0;
      d_add(uVar1,puVar2);
      up_write(iVar3);
      if (uVar1 < 0xfffff001) {
        *(uint *)(iVar4 + 0x34) = uVar1;
        return 0;
      }
      goto LAB_c04ca35c;
    }
    dput(uVar1);
  }
  uVar1 = 0xfffffff4;
  up_write(iVar3);
LAB_c04ca35c:
  printk(&DAT_c0757d44);
  return uVar1;
}
