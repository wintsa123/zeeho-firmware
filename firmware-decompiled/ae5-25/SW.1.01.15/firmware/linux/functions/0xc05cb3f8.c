// 功能：显示端口 USB3 LPM 许可设置：u1、u2、u1_u2 或 0。
// 名称：usb3_lpm_permit_show
// 地址：0xc05cb3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb3_lpm_permit_show(int param_1,undefined4 param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;

  bVar1 = *(byte *)(param_1 + 0x159);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    pcVar2 = "u1";
    if ((bVar1 & 4) != 0) {
      pcVar2 = "u1_u2";
    }
    sprintf(param_3,"%s\n",pcVar2);
    return;
  }
  pcVar2 = "0";
  if ((bVar1 & 4) != 0) {
    pcVar2 = "u2";
  }
  sprintf(param_3,"%s\n",pcVar2);
  return;
}
