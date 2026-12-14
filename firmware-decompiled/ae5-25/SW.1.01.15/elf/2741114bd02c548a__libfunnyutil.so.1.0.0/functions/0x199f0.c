// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 operator_new、QtPrivate::RefCount::ref，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x199f0
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo, true>::Create(void const*)
    */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::SubtitleInfo,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  RefCount *this;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    this = *(RefCount **)param_1;
    *puVar1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return puVar1;
}
