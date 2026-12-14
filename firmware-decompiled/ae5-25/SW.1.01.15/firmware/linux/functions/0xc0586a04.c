// 功能：输出平台设备 modalias：格式化为 platform:<设备名>\n，写入不超过 4095 字节。
// 名称：modalias_show
// 地址：0xc0586a04
// 组件：Linux
// 反编译器：Ghidra 12.2

uint modalias_show(int param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;

  uVar1 = snprintf(param_3,0x1000,"platform:%s\n",*(char **)(param_1 + -0x10));
  if (0xffe < uVar1) {
    uVar1 = 0xfff;
  }
  return uVar1;
}
