// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00040554
// 地址：0x40554
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00040554(int *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;

  (*DAT_00075874)(*param_1);
  *param_1 = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    if (8000000 < sVar1) {
      return 0x2b;
    }
    iVar2 = (*DAT_0007587c)(param_2);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  return 0;
}
