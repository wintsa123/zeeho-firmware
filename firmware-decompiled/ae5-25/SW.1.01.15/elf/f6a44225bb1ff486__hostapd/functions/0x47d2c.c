// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00047d2c
// 地址：0x47d2c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00047d2c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char *param4;
  char acStack_88 [128];

  if (param_2 == 0) {
    param4 = "proxyarp_wifi";
  }
  else {
    if (param_2 != 1) {
      return -0x16;
    }
    param4 = "hairpin_mode";
  }
  snprintf(acStack_88,0x80,"/sys/class/net/%s/brport/%s",(char *)(param_1 + 0x18),param4);
  iVar1 = FUN_00047c78(acStack_88,param_3);
  return -(uint)(iVar1 != 0);
}
