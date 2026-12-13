// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：Create
// 地址：0x39054
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List, true>::Create(void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List,true>::Create(void *param_1)

{
  void *__s;

  if (param_1 == (void *)0x0) {
    __s = operator_new(0x120);
    memset(__s,0,0x120);
  }
  else {
    __s = operator_new(0x120);
    memcpy(__s,param_1,0x120);
  }
  return __s;
}
