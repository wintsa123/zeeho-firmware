// 功能：实现 xmlExpNewCtxt：初始化、分配或创建对象并建立所需关联；调用 memset、xmlDictCreate、xmlDictReference，根据条件分支处理，返回处理结果。
// 名称：xmlExpNewCtxt
// 地址：0x747ca
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlExpNewCtxt(int param_1,int param_2)

{
  int *piVar1;
  void *__s;
  int iVar2;

  if (param_1 < 0x1000) {
    param_1 = 0x1000;
  }
  piVar1 = (int *)(*xmlMalloc)(0x28);
  if (piVar1 != (int *)0x0) {
    iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *piVar1 = 0;
    piVar1[1] = iVar2;
    piVar1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[4] = 0;
    piVar1[5] = iVar2;
    piVar1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar1[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar1[8] = 0;
    piVar1[9] = iVar2;
    piVar1[5] = param_1;
    piVar1[2] = 0x100;
    piVar1[3] = 0;
    __s = (void *)(*xmlMalloc)(0x400);
    piVar1[1] = (int)__s;
    if (__s == (void *)0x0) {
      (*xmlFree)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      memset(__s,0,0x400);
      if (param_2 == 0) {
        iVar2 = xmlDictCreate();
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          (*xmlFree)(piVar1[1]);
          (*xmlFree)(piVar1);
          piVar1 = (int *)0x0;
        }
      }
      else {
        *piVar1 = param_2;
        xmlDictReference(param_2);
      }
    }
  }
  return piVar1;
}
