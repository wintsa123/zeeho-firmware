// 功能：实现 xmlHashCreate：初始化、分配或创建对象并建立所需关联；调用 memset，根据条件分支处理，返回处理结果。
// 名称：xmlHashCreate
// 地址：0x46944
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlHashCreate(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *__s;

  if (param_1 < 1) {
    param_1 = 0x100;
  }
  puVar2 = (undefined4 *)(*xmlMalloc)(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = 0;
    pcVar1 = xmlMalloc;
    puVar2[3] = 0;
    __s = (void *)(*pcVar1)(param_1 * 0x18);
    *puVar2 = __s;
    if (__s == (void *)0x0) {
      (*xmlFree)(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      memset(__s,0,param_1 * 0x18);
    }
  }
  return puVar2;
}
