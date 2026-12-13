// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_0003d636
// 地址：0x3d636
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d636(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_1 == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    sVar1 = strlen(param_1);
    uVar2 = FUN_0003d662(param_1,sVar1);
  }
  return uVar2;
}
