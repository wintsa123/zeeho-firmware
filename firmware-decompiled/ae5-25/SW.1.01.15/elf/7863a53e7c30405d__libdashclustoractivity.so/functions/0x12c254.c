// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x12c254
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideDataInfo::InfoType>::QList(std::initializer_list<RideDataInfo::InfoType>) */

QList<RideDataInfo::InfoType> *
QList<RideDataInfo::InfoType>::QList
          (QList<RideDataInfo::InfoType> *param_1,InfoType *param_2,int param_3)

{
  int iVar1;

  *(undefined4 **)param_1 = &QListData::shared_null;
  for (iVar1 = (param_3 << 2) >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
    append(param_1,param_2);
    param_2 = param_2 + 4;
  }
  return param_1;
}
