// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// 名称：FUN_00016d50
// 地址：0x16d50
// 组件：init
// 反编译器：Ghidra 12.2

undefined * FUN_00016d50(char *param_1)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  undefined *puVar3;

  sVar1 = strlen(param_1);
  puVar3 = PTR_DAT_0002c4fc;
  while( true ) {
    if (puVar3 == &DAT_0002c4f8) {
      return (undefined *)0x0;
    }
    __n = *(size_t *)(puVar3 + -4);
    if ((((int)__n < (int)sVar1) && (param_1[__n] == '/')) &&
       (iVar2 = strncmp(param_1,*(char **)(puVar3 + -8),__n), iVar2 == 0)) break;
    puVar3 = *(undefined **)(puVar3 + 4);
  }
  return puVar3 + -0xc;
}
