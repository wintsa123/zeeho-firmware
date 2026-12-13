// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：Construct
// 地址：0x17230
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo, true>::Construct(void*,
   void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Construct
                 (void *param_1,void *param_2)

{
  RefCount *pRVar1;

  if (param_2 == (void *)0x0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
    *(undefined4 **)((int)param_1 + 4) = &QArrayData::shared_null;
  }
  else {
    pRVar1 = *(RefCount **)param_2;
    *(RefCount **)param_1 = pRVar1;
    QtPrivate::RefCount::ref(pRVar1);
    pRVar1 = *(RefCount **)((int)param_2 + 4);
    *(RefCount **)((int)param_1 + 4) = pRVar1;
    QtPrivate::RefCount::ref(pRVar1);
    *(undefined1 *)((int)param_1 + 8) = *(undefined1 *)((int)param_2 + 8);
  }
  return param_1;
}
