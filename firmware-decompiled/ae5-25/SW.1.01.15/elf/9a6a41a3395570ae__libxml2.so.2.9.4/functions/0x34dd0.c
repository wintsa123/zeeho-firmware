// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x100 处的操作。
// 名称：xmlSwitchToEncoding
// 地址：0x34dd0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSwitchToEncoding(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_00033e20(param_1,"xmlSwitchToEncoding : no input\n",0);
    return 0xffffffff;
  }
  uVar1 = FUN_00033ea4(param_1,*(int *)(param_1 + 0x24),param_2,0xffffffff);
  *(undefined4 *)(param_1 + 0x100) = 1;
  return uVar1;
}
