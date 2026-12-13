// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_00073482
// 地址：0x73482
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00073482(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_2 + 0x3c);
}
