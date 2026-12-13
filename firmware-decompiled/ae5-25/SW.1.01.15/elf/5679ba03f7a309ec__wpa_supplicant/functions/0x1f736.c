// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0001f736
// 地址：0x1f736
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001f736(char *param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  char *__format;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar3 = param_1;
    pbVar4 = param_3;
    if (param_5 == 0) {
      __format = "%02x";
    }
    else {
      __format = "%02X";
    }
    while (pbVar4 != param_3 + param_4) {
      pcVar2 = (char *)snprintf(pcVar3,(size_t)(param_1 + (param_2 - (int)pcVar3)),__format,
                                (uint)*pbVar4);
      if (((int)pcVar2 < 0) || (param_1 + (param_2 - (int)pcVar3) <= pcVar2)) break;
      pcVar3 = pcVar3 + (int)pcVar2;
      pbVar4 = pbVar4 + 1;
    }
    iVar1 = (int)pcVar3 - (int)param_1;
    param_1[param_2 + -1] = '\0';
  }
  return iVar1;
}
