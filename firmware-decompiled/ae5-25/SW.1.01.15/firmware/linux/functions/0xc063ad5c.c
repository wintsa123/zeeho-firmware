// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：proto_down_show
// 地址：0xc063ad5c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proto_down_show(int param_1,undefined4 param_2,char *param_3)

{
  if (*(byte *)(param_1 + -0x18) < 2) {
    sprintf(param_3,"%d\n",(uint)*(byte *)(param_1 + 0x1b4));
    return 2;
  }
  return 0xffffffea;
}
