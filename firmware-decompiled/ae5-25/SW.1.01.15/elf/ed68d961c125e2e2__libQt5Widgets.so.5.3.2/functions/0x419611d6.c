// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419611d6
// 地址：0x419611d6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419611d6(undefined4 *param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar4 = (undefined4 *)*param_1;
  uVar5 = *puVar4;
  while( true ) {
    puVar4 = puVar4 + -1;
    iVar1 = (*param_2)(uVar5,*puVar4);
    puVar3 = (undefined4 *)*param_1;
    if (iVar1 == 0) break;
    uVar2 = *puVar4;
    *param_1 = puVar4;
    *puVar3 = uVar2;
  }
  *puVar3 = uVar5;
  return;
}
