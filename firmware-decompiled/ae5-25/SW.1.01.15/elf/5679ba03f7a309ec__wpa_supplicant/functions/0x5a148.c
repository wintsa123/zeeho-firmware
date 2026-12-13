// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0005a148
// 地址：0x5a148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005a148(undefined1 *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;

  memset(param_3,0,0x17c);
  FUN_000204c8(2,"P2P: Parsing the received message");
  if (param_2 == 0) {
    FUN_000204c8(2,"P2P: No Dialog Token in the message");
    return 0xffffffff;
  }
  *(undefined1 *)((int)param_3 + 0xc) = *param_1;
  FUN_000204c8(2,"P2P: * Dialog Token: %d");
  uVar1 = FUN_0005a098(param_1 + 1,param_2 + -1,param_3);
  return uVar1;
}
