// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096e0c
// 地址：0x96e0c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096e0c(undefined2 *param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;

  if (param_5 != 0) {
    puVar5 = param_1 + param_5;
    do {
      if (param_3 != 0) {
        iVar2 = 0;
        puVar3 = param_1;
        puVar4 = param_2;
        do {
          uVar1 = *puVar3;
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + param_4;
          *puVar4 = uVar1;
          puVar4 = puVar4 + 1;
        } while (param_3 != iVar2);
        param_2 = param_2 + param_3;
      }
      param_1 = param_1 + 1;
    } while (param_1 != puVar5);
  }
  return;
}
