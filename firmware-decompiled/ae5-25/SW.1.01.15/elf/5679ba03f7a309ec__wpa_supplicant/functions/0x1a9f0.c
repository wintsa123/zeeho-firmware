// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0001a9f0
// 地址：0x1a9f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0001a9f0(int param_1,int param_2)

{
  char *param0;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  param0 = malloc(0x14);
  if (param0 != (char *)0x0) {
    snprintf(param0,0x14,"%d",*(int *)(param_2 + iVar1));
    param0[0x13] = '\0';
  }
  return param0;
}
