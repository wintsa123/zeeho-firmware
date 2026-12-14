// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_0002c488，根据条件分支处理，包含循环遍历。
// 名称：FUN_000145ac
// 地址：0x145ac
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 * FUN_000145ac(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_0002c488;
  while( true ) {
    if ((undefined4 **)puVar2 == &DAT_0002c488) {
      return (undefined4 *)0x0;
    }
    iVar1 = strcmp((char *)puVar2[2],param_1);
    if (iVar1 == 0) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  return puVar2;
}
