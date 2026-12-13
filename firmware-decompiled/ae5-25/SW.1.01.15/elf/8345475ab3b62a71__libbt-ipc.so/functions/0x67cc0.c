// 功能：功能未能确认；可见对 hfp_get_connections、linked_list_iterator_init 的调用。
// 名称：FUN_00067cc0
// 地址：0x67cc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00067cc0(int param_1,undefined4 param_2,char *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_2c [16];

  if (param_1 == 0x1c) {
    uVar2 = hfp_get_connections();
    linked_list_iterator_init(auStack_2c,uVar2);
    do {
      iVar3 = linked_list_iterator_has_next(auStack_2c);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = linked_list_iterator_next(auStack_2c);
      uVar1 = *(ushort *)(iVar3 + 0x1e);
      uVar4 = little_endian_read_16(param_3,1);
    } while (uVar1 != uVar4);
    if (*param_3 == '\0') {
      puVar5 = (undefined1 *)btMalloc(0xb);
      if (puVar5 != (undefined1 *)0x0) {
        uVar2 = little_endian_read_16(param_3,3);
        iVar3 = blueware_create_event
                          (puVar5,BLUEWARE_HFP_CSR_DSP_MANAGER_ON_STRUCT,iVar3 + 0xc,uVar2);
        if (iVar3 != 0) {
          (*blueware_evt_cb)(*puVar5,puVar5 + 1,10);
          btFree(puVar5);
        }
      }
    }
    else if (*param_3 == '\x01') {
      *(undefined2 *)(iVar3 + 0x1e) = 0;
      puVar5 = (undefined1 *)btMalloc(9);
      if ((puVar5 != (undefined1 *)0x0) &&
         (iVar3 = blueware_create_event(puVar5,BLUEWARE_HFP_CSR_DSP_MANAGER_OFF_STRUCT,iVar3 + 0xc),
         iVar3 != 0)) {
        (*blueware_evt_cb)(*puVar5,puVar5 + 1,8);
        btFree(puVar5);
      }
    }
  }
  return;
}
