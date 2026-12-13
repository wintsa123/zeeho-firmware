// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：Construct
// 地址：0x39036
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List, true>::Construct(void*, void
   const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<_Scan_Device_List,true>::Construct
                 (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    memcpy(param_1,param_2,0x120);
  }
  return param_1;
}
