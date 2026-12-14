// 功能：显示设备是否支持 LTM：检查连接速度、BOS 指针以及 LTM 能力描述符标志位。
// 名称：ltm_capable_show
// 地址：0xc05c6ccc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ltm_capable_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  if ((((*(uint *)(param_1 + -0x54) < 5) || (*(int *)(param_1 + 0x14c) == 0)) ||
      (iVar1 = *(int *)(*(int *)(param_1 + 0x14c) + 8), iVar1 == 0)) ||
     (-1 < (int)((uint)*(byte *)(iVar1 + 3) << 0x1e))) {
    sprintf(param_3,"%s\n","no");
    return 3;
  }
  sprintf(param_3,"%s\n","yes");
  return 4;
}
