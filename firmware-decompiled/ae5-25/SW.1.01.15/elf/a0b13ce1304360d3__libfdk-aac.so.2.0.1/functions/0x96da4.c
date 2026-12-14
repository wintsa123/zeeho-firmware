// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096da4
// 地址：0x96da4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096da4(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if (param_5 != 0) {
    puVar5 = param_1 + param_5;
    do {
      if (param_3 != 0) {
        iVar1 = 0;
        puVar2 = param_1;
        puVar3 = param_2;
        do {
          uVar4 = *puVar2;
          iVar1 = iVar1 + 1;
          puVar2 = puVar2 + param_4;
          *puVar3 = uVar4;
          puVar3 = puVar3 + 1;
        } while (param_3 != iVar1);
        param_2 = param_2 + param_3;
      }
      param_1 = param_1 + 1;
    } while (param_1 != puVar5);
  }
  return;
}
