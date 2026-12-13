// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_00059a30
// 地址：0x59a30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00059a30(char *param_1,uint param_2,void *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;

  if (param_2 <= param_4) {
    param_4 = param_2 - 1;
  }
  memcpy(param_1,param_3,param_4);
  param_1[param_4] = '\0';
  pcVar2 = param_1 + param_4;
  for (; (param_1 != pcVar2 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    iVar1 = FUN_000201d2();
    if (iVar1 != 0) {
      *param_1 = '_';
    }
  }
  return;
}
