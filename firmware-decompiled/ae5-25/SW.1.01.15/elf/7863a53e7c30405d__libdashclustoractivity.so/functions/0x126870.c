// 功能：构造 LastDataInfo 对象。
// 名称：LastDataInfo
// 地址：0x126870
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LastDataInfo::LastDataInfo(QWidget*) */

LastDataInfo * __thiscall LastDataInfo::LastDataInfo(LastDataInfo *this,QWidget *param_1)

{
  CurrentDataInfo::CurrentDataInfo((CurrentDataInfo *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212bfd4;
  *(undefined **)(this + 8) = &DAT_0212c124;
  return this;
}
