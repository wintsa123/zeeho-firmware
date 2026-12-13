// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：Create
// 地址：0x2f21e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord, true>::Create(void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<BtPhonebookRecord,true>::Create(void *param_1)

{
  void *__s;

  if (param_1 == (void *)0x0) {
    __s = operator_new(300);
    memset(__s,0,300);
  }
  else {
    __s = operator_new(300);
    memcpy(__s,param_1,300);
  }
  return __s;
}
