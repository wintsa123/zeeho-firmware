// 功能：构造 QVector 对象。
// 名称：QVector
// 地址：0xdcaf4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QPoint>::QVector(std::initializer_list<QPoint>) */

int * QVector<QPoint>::QVector(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;

  if (param_3 == 0) {
    *param_1 = (int)&QArrayData::shared_null;
  }
  else {
    iVar1 = QArrayData::allocate(8,4,param_3,0,param_2,param_3,param_3);
    puVar3 = param_2 + param_3 * 2;
    iVar4 = *(int *)(iVar1 + 0xc);
    *param_1 = iVar1;
    puVar5 = (undefined4 *)(iVar4 + iVar1);
    for (; puVar3 != param_2; param_2 = param_2 + 2) {
      uVar2 = *param_2;
      puVar5[1] = param_2[1];
      *puVar5 = uVar2;
      puVar5 = puVar5 + 2;
    }
    *(int *)(iVar1 + 4) = param_3;
  }
  return param_1;
}
