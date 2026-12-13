// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x148bf8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<int>::QList(std::initializer_list<int>) */

QList<int> * QList<int>::QList(QList<int> *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  *(undefined4 **)param_1 = &QListData::shared_null;
  for (iVar2 = (param_3 << 2) >> 2; 0 < iVar2; iVar2 = iVar2 + -1) {
    if (**(uint **)param_1 < 2) {
      uVar3 = *param_2;
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = uVar3;
    }
    else {
      puVar1 = (undefined4 *)detach_helper_grow(param_1,0x7fffffff,1);
      *puVar1 = *param_2;
    }
    param_2 = param_2 + 1;
  }
  return param_1;
}
