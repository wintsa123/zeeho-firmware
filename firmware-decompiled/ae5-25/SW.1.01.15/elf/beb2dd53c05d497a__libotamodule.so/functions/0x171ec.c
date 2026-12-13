// 功能：功能未能确认；可见对 QtPrivate::RefCount::ref 的调用。
// 名称：Create
// 地址：0x171ec
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo, true>::Create(void const*)
    */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiApP2pInfo,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  RefCount *pRVar2;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0xc);
    *(undefined1 *)(puVar1 + 2) = 0;
    *puVar1 = &QArrayData::shared_null;
    puVar1[1] = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(0xc);
    pRVar2 = *(RefCount **)param_1;
    *puVar1 = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    pRVar2 = *(RefCount **)((int)param_1 + 4);
    puVar1[1] = pRVar2;
    QtPrivate::RefCount::ref(pRVar2);
    *(undefined1 *)(puVar1 + 2) = *(undefined1 *)((int)param_1 + 8);
  }
  return puVar1;
}
