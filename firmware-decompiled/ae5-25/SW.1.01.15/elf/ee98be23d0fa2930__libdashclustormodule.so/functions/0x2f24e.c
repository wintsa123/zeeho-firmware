// 功能：为 Qt 元类型实例创建存储并初始化。
// 名称：Create
// 地址：0x2f24e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneHistoryRecord, true>::Create(void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhoneHistoryRecord,true>::Create(void *param_1)

{
  void *__s;

  if (param_1 == (void *)0x0) {
    __s = operator_new(0x144);
    memset(__s,0,0x144);
  }
  else {
    __s = operator_new(0x144);
    memcpy(__s,param_1,0x144);
  }
  return __s;
}
