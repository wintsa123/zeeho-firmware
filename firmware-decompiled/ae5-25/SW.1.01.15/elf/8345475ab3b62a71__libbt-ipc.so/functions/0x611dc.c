// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_register_service
// 地址：0x611dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
l2cap_register_service(undefined4 param_1,uint param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [16];

  linked_list_iterator_init(auStack_2c,&DAT_0015a2e8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_2c);
    if (iVar1 == 0) {
      iVar1 = btMalloc(0x14);
      if (iVar1 == 0) {
        uVar2 = 0x57;
      }
      else {
        *(short *)(iVar1 + 4) = (short)param_2;
        *(undefined2 *)(iVar1 + 6) = param_3;
        *(undefined4 *)(iVar1 + 0xc) = param_1;
        *(undefined4 *)(iVar1 + 0x10) = param_4;
        linked_list_add(&DAT_0015a2e8);
        uVar2 = 0;
      }
      return uVar2;
    }
    iVar1 = linked_list_iterator_next(auStack_2c);
  } while (*(ushort *)(iVar1 + 4) != param_2);
  return 0x5d;
}
