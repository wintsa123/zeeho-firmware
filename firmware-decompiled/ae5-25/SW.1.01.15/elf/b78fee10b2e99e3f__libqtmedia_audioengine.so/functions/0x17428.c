// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、QArrayData::deallocate，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00017428
// 地址：0x17428
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017428(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (*piVar3 != 0) {
    if (*piVar3 == -1) {
      return param_1;
    }
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) {
      return param_1;
    }
  }
  QArrayData::deallocate((QArrayData *)*param_1,1,4);
  return param_1;
}
