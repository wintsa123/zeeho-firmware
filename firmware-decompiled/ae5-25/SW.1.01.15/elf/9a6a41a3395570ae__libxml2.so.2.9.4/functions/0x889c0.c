// 功能：实现 xmlExpNewCtxt：初始化、分配或创建对象并建立所需关联；调用 memset、xmlDictCreate、xmlDictReference，根据条件分支处理，返回处理结果。
// 名称：xmlExpNewCtxt
// 地址：0x889c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlExpNewCtxt(int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  void *__s;
  int iVar3;

  if (param_1 < 0x1000) {
    param_1 = 0x1000;
  }
  piVar2 = (int *)(*xmlMalloc)(0x28);
  if (piVar2 != (int *)0x0) {
    iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *piVar2 = 0;
    piVar2[1] = iVar3;
    piVar2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar1 = xmlMalloc;
    piVar2[4] = 0;
    piVar2[5] = iVar3;
    piVar2[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar2[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar2[8] = 0;
    piVar2[9] = iVar3;
    piVar2[5] = param_1;
    piVar2[2] = 0x100;
    piVar2[3] = 0;
    __s = (void *)(*pcVar1)(0x400);
    piVar2[1] = (int)__s;
    if (__s == (void *)0x0) {
      (*xmlFree)(piVar2);
      return (int *)0x0;
    }
    memset(__s,0,0x400);
    if (param_2 == 0) {
      iVar3 = xmlDictCreate();
      *piVar2 = iVar3;
      if (iVar3 == 0) {
        (*xmlFree)(piVar2[1]);
        (*xmlFree)(piVar2);
        piVar2 = (int *)0x0;
      }
    }
    else {
      *piVar2 = param_2;
      xmlDictReference(param_2);
    }
  }
  return piVar2;
}
