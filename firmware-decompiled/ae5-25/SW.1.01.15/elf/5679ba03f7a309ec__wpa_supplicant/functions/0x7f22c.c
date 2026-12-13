// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0007f22c
// 地址：0x7f22c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0007f22c(undefined4 *param_1,int param_2,char *param_3,int param_4)

{
  char *param3;
  char *param6;
  uint uVar1;
  undefined4 *puVar2;
  uint param5;

  puVar2 = (undefined4 *)*param_1;
  if (param_2 == 0) {
    param5 = 2;
  }
  else {
    param5 = 1;
  }
  while( true ) {
    if (param_1 == puVar2) {
      return param_3;
    }
    param3 = (char *)FUN_0007ef92(puVar2 + -9);
    uVar1 = puVar2[-6];
    param6 = (char *)FUN_0007f1c4(puVar2 + -0xb);
    uVar1 = snprintf(param_3,param_4 - (int)param_3,
                     "ieee8021XKayMkaPeerListMI=%s\nieee8021XKayMkaPeerListMN=%u\nieee8021XKayMkaPeerListType=%u\nieee8021XKayMkaPeerListSCI=%s\n"
                     ,param3,uVar1,param5,param6);
    if ((int)uVar1 < 0) break;
    if ((uint)(param_4 - (int)param_3) <= uVar1) {
      return param_3;
    }
    puVar2 = (undefined4 *)*puVar2;
    param_3 = param_3 + uVar1;
  }
  return param_3;
}
