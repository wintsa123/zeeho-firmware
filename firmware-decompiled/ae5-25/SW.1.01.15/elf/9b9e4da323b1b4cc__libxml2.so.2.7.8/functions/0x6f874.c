// 功能：功能未能确认；可见对 xmlStrlen、xmlStrdup 的调用。
// 名称：xmlStrncatNew
// 地址：0x6f874
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlStrncatNew(void *param_1,void *param_2,size_t param_3)

{
  void *pvVar1;
  size_t __n;

  if ((int)param_3 < 0) {
    param_3 = xmlStrlen(param_2);
  }
  if ((param_2 == (void *)0x0) || (param_3 == 0)) {
    pvVar1 = (void *)xmlStrdup(param_1);
    return pvVar1;
  }
  if (param_1 == (void *)0x0) {
    param_1 = param_2;
    __n = param_3;
  }
  else {
    __n = xmlStrlen(param_1);
    pvVar1 = (void *)(*xmlMalloc)(param_3 + __n + 1);
    if (pvVar1 != (void *)0x0) {
      memcpy(pvVar1,param_1,__n);
      memcpy((void *)((int)pvVar1 + __n),param_2,param_3);
      *(undefined1 *)((int)pvVar1 + param_3 + __n) = 0;
      return pvVar1;
    }
    xmlErrMemory(0,0);
  }
  pvVar1 = (void *)xmlStrndup(param_1,__n);
  return pvVar1;
}
