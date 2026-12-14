// 功能：实现 xmlListCreate：初始化、分配或创建对象并建立所需关联；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "Cannot initialize memory for list"，并访问全局量 LAB_0004fd78_1，根据条件分支处理。
// 名称：xmlListCreate
// 地址：0x4fe78
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlListCreate(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;

  piVar1 = (int *)(*xmlMalloc)(0xc);
  if (piVar1 == (int *)0x0) {
    puVar3 = (undefined4 *)__xmlGenericError();
    pcVar4 = (code *)*puVar3;
    puVar3 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar4)(*puVar3,"Cannot initialize memory for list");
  }
  else {
    piVar1[0] = 0;
    pcVar4 = xmlMalloc;
    piVar1[1] = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    iVar2 = (*pcVar4)(0xc);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar3,"Cannot initialize memory for sentinel");
      (*xmlFree)(piVar1);
      piVar1 = (int *)0x0;
    }
    else {
      *(int *)iVar2 = iVar2;
      *(int *)(iVar2 + 4) = iVar2;
      *(undefined4 *)(iVar2 + 8) = 0;
      if (param_1 != 0) {
        piVar1[1] = param_1;
      }
      if (param_2 == 0) {
        piVar1[2] = (int)&LAB_0004fd78_1;
        return piVar1;
      }
      piVar1[2] = param_2;
    }
  }
  return piVar1;
}
