// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：Create
// 地址：0x19a24
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo, true>::Create(void
   const*) */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QMediaPlayer::AudioStreamInfo,true>::Create
          (void *param_1)

{
  undefined4 *puVar1;
  RefCount *pRVar2;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0xc);
    *puVar1 = 0;
    puVar1[1] = &QArrayData::shared_null;
    puVar1[2] = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(0xc);
    *puVar1 = *(undefined4 *)param_1;
    pRVar2 = *(RefCount **)((int)param_1 + 4);
    puVar1[1] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    pRVar2 = *(RefCount **)((int)param_1 + 8);
    puVar1[2] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
  }
  return puVar1;
}
