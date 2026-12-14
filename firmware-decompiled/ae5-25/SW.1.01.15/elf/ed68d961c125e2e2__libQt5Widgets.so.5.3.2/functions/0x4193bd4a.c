// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd874，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4193bd4a
// 地址：0x4193bd4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4193bd4a(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 8);
  puVar4 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
  do {
    if ((undefined4 *)(iVar2 + 0x10 + iVar3 * 4) == puVar4) {
      return 0;
    }
    puVar4 = puVar4 + -1;
    iVar1 = FUN_418cd874(*puVar4,param_2);
  } while (iVar1 == 0);
  return iVar1;
}
