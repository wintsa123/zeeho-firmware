// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00070974
// 地址：0x70974
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00070974(undefined4 param_1,char *param_2,char *param_3,uint param_4)

{
  size_t sVar1;
  size_t param1;

  if (0x3ff < param_4) {
    return -1;
  }
  param1 = 0x3fe - param_4;
  sVar1 = snprintf(param_2,param1,"%s",param_3);
  if ((int)param1 < (int)sVar1 || (int)sVar1 < 0) {
    param_2[param1] = '\0';
    sVar1 = param1;
  }
  return sVar1 + 1;
}
