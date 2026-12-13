// 功能：功能未能确认；可见对 hci_connection_for_handle、gap_security_level_for_link_key_type 的调用。
// 名称：gap_security_level_for_handle
// 地址：0x579d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 gap_security_level_for_handle(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined8 uVar3;

  uVar3 = hci_connection_for_handle();
  iVar2 = (int)uVar3;
  if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 100) << 0x10)) {
    return 0;
  }
  uVar1 = gap_security_level_for_link_key_type
                    (*(undefined1 *)(iVar2 + 0x5f),(int)((ulonglong)uVar3 >> 0x20),extraout_r2,in_r3
                    );
  return uVar1;
}
