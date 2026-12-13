// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：link_mode_show
// 地址：0xc063aef0
// 组件：Linux
// 反编译器：Ghidra 12.2

int link_mode_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + -0x17b));
    return iVar1;
  }
  return -0x16;
}
