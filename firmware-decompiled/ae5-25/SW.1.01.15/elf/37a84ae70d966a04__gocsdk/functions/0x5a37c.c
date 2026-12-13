// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0005a37c
// 地址：0x5a37c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined1 * FUN_0005a37c(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return (undefined1 *)0xffffffff;
  }
  if (param_2 == 0) {
    return (undefined1 *)0x2ee3;
  }
  iVar1 = FUN_0005a374();
  if (iVar1 != param_3) {
    return &DAT_00002ee4;
  }
  if (*(short *)(param_1 + 0x150) == 0x2a) {
    FUN_000691bc(*(undefined4 *)(param_1 + 0x178),param_2);
    return (undefined1 *)0x0;
  }
  return (undefined1 *)0x2ee2;
}
