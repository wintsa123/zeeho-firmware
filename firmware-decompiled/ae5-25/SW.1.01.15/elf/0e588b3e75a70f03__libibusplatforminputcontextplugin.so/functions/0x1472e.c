// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001472e
// 地址：0x1472e
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int * FUN_0001472e(int *param_1,undefined2 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  puVar2 = (uint *)*param_1;
  if ((1 < *puVar2) || ((puVar2[2] & 0x7fffffff) < puVar2[1] + 2)) {
    QString::reallocData((uint)param_1,SUB41(puVar2[1] + 2,0));
  }
  iVar4 = *param_1;
  iVar1 = *(int *)(iVar4 + 4);
  iVar3 = *(int *)(iVar4 + 0xc);
  *(int *)(iVar4 + 4) = iVar1 + 1;
  iVar4 = iVar4 + iVar1 * 2;
  *(undefined2 *)(iVar4 + iVar3) = param_2;
  *(undefined2 *)(iVar4 + iVar3 + 2) = 0;
  return param_1;
}
