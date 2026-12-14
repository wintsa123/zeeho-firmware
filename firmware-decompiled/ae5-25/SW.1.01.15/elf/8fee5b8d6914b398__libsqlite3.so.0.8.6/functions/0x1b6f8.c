// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_00099540、DAT_00099544，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001b6f8
// 地址：0x1b6f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b6f8(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *__s2;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  puVar3 = &DAT_00099540;
  do {
    __s2 = (char *)*puVar3;
    puVar3 = puVar3 + 3;
    iVar1 = strcmp(param_2,__s2);
    if (iVar1 == 0) {
      return (&DAT_00099544)[iVar2 * 3];
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1c);
  return 0;
}
