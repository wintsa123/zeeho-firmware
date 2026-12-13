// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_00012c10
// 地址：0x12c10
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00012c10(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  undefined4 uVar3;

  if (param_2 == (char *)0x0) {
    param_2 = "global";
  }
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  sVar1 = sVar1 + sVar2 + 2;
  param0 = malloc(sVar1);
  if (param0 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    snprintf(param0,sVar1,"%s %s",param_2,param_3);
    uVar3 = FUN_000170a2(param_1,param0,1);
    free(param0);
  }
  return uVar3;
}
