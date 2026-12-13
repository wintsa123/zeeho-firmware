// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：wpa_snprintf_hex_sep
// 地址：0x19db4
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int wpa_snprintf_hex_sep(char *param_1,int param_2,byte *param_3,int param_4,uchar param_5)

{
  char *pcVar1;
  int iVar2;
  char *param0;
  byte *pbVar3;

  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    param0 = param_1;
    pbVar3 = param_3;
    while (pbVar3 != param_3 + param_4) {
      pcVar1 = (char *)snprintf(param0,(size_t)(param_1 + (param_2 - (int)param0)),"%02x%c",
                                (uint)*pbVar3,param_5);
      if (((int)pcVar1 < 0) || (param_1 + (param_2 - (int)param0) <= pcVar1)) {
        param_1[param_2 + -1] = '\0';
        goto LAB_00019e02;
      }
      param0 = param0 + (int)pcVar1;
      pbVar3 = pbVar3 + 1;
    }
    param0[-1] = '\0';
LAB_00019e02:
    iVar2 = (int)param0 - (int)param_1;
  }
  return iVar2;
}
