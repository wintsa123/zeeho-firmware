// 功能：处理查询完成事件：若仍在查询且打开了名称查询，则在缓存中查找待查名称的目标并切换到名称查询阶段，否则结束查询并上报 BLUEWARE_INQURIY_SCAN_COMPLETE_IND。
// 名称：FUN_00059a90
// 地址：0x59a90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00059a90(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  void *__s1;
  void *pvVar6;

  bw_debug(0,"gap_inquiry_complete_handle,status:0x%02x,inquirying %u,inquiry_name:%u",param_1,
           *(undefined1 *)(DAT_00159b68 + 0x359),*(undefined1 *)(DAT_00159b68 + 0x35b));
  if (*(char *)(DAT_00159b68 + 0x359) != '\0') {
    if (param_1 == 0xc) {
      bw_debug(0,"gap_inquiry_complete_handle stop inquiry.");
      uVar5 = *(uint *)(DAT_00159b68 + 0x34c) | 0x80;
LAB_00059b74:
      *(uint *)(DAT_00159b68 + 0x34c) = uVar5;
      FUN_00058010();
      return;
    }
    if (*(char *)(DAT_00159b68 + 0x35b) != '\0') {
      return;
    }
    __s1 = (void *)(DAT_00159b68 + 0x3a0);
    pvVar6 = (void *)(DAT_00159b68 + 0x6a0);
    do {
      iVar2 = mem_is_zero(__s1,6);
      if (((iVar2 == 0) && (iVar3 = memcmp(__s1,&DAT_000931d8,6), iVar2 = DAT_00159b68, iVar3 != 0))
         && (*(char *)((int)__s1 + 0xf) == '\0')) {
        puVar1 = (uint *)(DAT_00159b68 + 0x34c);
        *(undefined1 *)(DAT_00159b68 + 0x35b) = 1;
        *(uint *)(iVar2 + 0x34c) = *puVar1 | 0x200;
        FUN_00058010();
        uVar5 = *(uint *)(DAT_00159b68 + 0x34c) | 0x100;
        goto LAB_00059b74;
      }
      __s1 = (void *)((int)__s1 + 0x30);
    } while (__s1 != pvVar6);
    *(undefined1 *)(DAT_00159b68 + 0x359) = 0;
  }
  puVar4 = (undefined1 *)btMalloc(4);
  if ((puVar4 == (undefined1 *)0x0) ||
     (iVar2 = blueware_create_event(puVar4,BLUEWARE_INQURIY_SCAN_COMPLETE_IND_STRUCT,0,param_1),
     iVar2 == 0)) {
    return;
  }
  (*blueware_evt_cb)(*puVar4,puVar4 + 1,3);
  btFree(puVar4);
  return;
}
