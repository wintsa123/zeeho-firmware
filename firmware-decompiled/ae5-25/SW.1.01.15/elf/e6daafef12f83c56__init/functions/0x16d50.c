// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，操作全局量 PTR_DAT_0002c4fc、DAT_0002c4f8，根据条件分支处理，包含循环遍历。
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
