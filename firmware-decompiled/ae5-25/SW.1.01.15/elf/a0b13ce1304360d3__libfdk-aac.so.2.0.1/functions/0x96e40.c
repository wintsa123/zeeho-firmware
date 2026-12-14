// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00096e40
// 地址：0x96e40
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00096e40(int param_1,undefined2 *param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_3 == 0) {
    return;
  }
  iVar5 = param_1 + param_3 * 4;
  do {
    if (param_4 != 0) {
      iVar3 = 0;
      puVar2 = param_2;
      iVar4 = param_1;
      do {
        puVar1 = (undefined2 *)(iVar4 + 2);
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + param_3 * 4;
        *puVar2 = *puVar1;
        puVar2 = puVar2 + 1;
      } while (param_4 != iVar3);
    }
    param_1 = param_1 + 4;
    param_2 = param_2 + param_5;
  } while (iVar5 != param_1);
  return;
}
