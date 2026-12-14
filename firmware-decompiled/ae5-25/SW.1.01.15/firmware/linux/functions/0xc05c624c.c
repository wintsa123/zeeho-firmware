// 功能：显示设备 USB 版本号 bcdUSB（格式 %2x.%02x，如 2.00）。
// 名称：version_show
// 地址：0xc05c624c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 version_show(int param_1,undefined4 param_2,char *param_3)

{
  sprintf(param_3,"%2x.%02x\n",(uint)(*(ushort *)(param_1 + 0x13a) >> 8),
          (uint)(byte)*(ushort *)(param_1 + 0x13a));
  return 6;
}
