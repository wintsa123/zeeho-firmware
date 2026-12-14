// 功能：实现 xmlStrncatNew：初始化、分配或创建对象并建立所需关联；调用 xmlStrlen、xmlStrdup、memcpy、xmlErrMemory、xmlStrndup，根据条件分支处理，读写参数对象字段，返回处理结果。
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
