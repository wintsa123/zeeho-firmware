// 功能：构造 StatusDataInfo 对象。
// 名称：StatusDataInfo
// 地址：0x1337f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StatusDataInfo::StatusDataInfo(QWidget*) */

StatusDataInfo * __thiscall StatusDataInfo::StatusDataInfo(StatusDataInfo *this,QWidget *param_1)

{
  int iVar1;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined ***)this = &PTR_metaObject_0212c688;
  this[0x7c] = (StatusDataInfo)0x1;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined **)(this + 8) = &DAT_0212c7cc;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x90] = (StatusDataInfo)0x0;
  this[0x98] = (StatusDataInfo)0x0;
  *(undefined4 **)(this + 0x8c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x94) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x9c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xa4) = &QArrayData::shared_null;
  this[0xa0] = (StatusDataInfo)0x0;
  *(undefined2 *)(this + 0xa8) = 0;
  this[0xaa] = (StatusDataInfo)0x0;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0xffffffff;
  iVar1 = ConfigWord::GetInstance();
  this[0xb8] = SUB41((*(byte *)(iVar1 + 0x18) & 0x3f) >> 5,0);
  iVar1 = ConfigWord::GetInstance();
  this[0xb9] = SUB41((*(byte *)(iVar1 + 0x18) & 0x1f) >> 4,0);
  this[0xba] = (StatusDataInfo)0x0;
  return this;
}
