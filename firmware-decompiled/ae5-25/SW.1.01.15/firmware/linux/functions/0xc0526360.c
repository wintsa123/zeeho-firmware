// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、计算字符串长度的操作。
// 名称：disk_name
// 地址：0xc0526360
// 组件：Linux
// 反编译器：Ghidra 12.2

char * disk_name(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  char *__format;

  if (param_2 == 0) {
    snprintf(param_3,0x20,"%s",(char *)(param_1 + 0xc));
    return param_3;
  }
  sVar1 = strlen((char *)(param_1 + 0xc));
  if (*(byte *)(param_1 + sVar1 + 0xb) - 0x30 < 10) {
    __format = "%sp%d";
  }
  else {
    __format = "%s%d";
  }
  snprintf(param_3,0x20,__format,(char *)(param_1 + 0xc),param_2);
  return param_3;
}
