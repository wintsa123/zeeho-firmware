// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0x565a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType, true>::Construct(void*, void
   const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Construct
               (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
  }
  return;
}
