// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：dev_port_show
// 地址：0xc063afd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_port_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if (*(byte *)(param_1 + -0x18) < 2) {
    iVar1 = sprintf(param_3,"%d\n",(uint)*(ushort *)(param_1 + -0x144));
    return iVar1;
  }
  return -0x16;
}
