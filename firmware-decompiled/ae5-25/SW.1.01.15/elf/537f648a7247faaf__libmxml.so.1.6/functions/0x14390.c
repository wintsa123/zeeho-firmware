// 功能：实现 mxmlSaveAllocString：初始化、分配或创建对象并建立所需关联；调用 mxmlSaveString、strdup、malloc，根据条件分支处理，返回处理结果。
// 名称：mxmlSaveAllocString
// 地址：0x14390
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

char * mxmlSaveAllocString(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char acStack_2018 [8196];

  iVar1 = mxmlSaveString(param_1,acStack_2018,0x2000,param_2);
  if (iVar1 < 1) {
    pcVar2 = (char *)0x0;
  }
  else if (iVar1 < 0x1fff) {
    pcVar2 = strdup(acStack_2018);
  }
  else {
    pcVar2 = malloc(iVar1 + 1U);
    if (pcVar2 != (char *)0x0) {
      mxmlSaveString(param_1,pcVar2,iVar1 + 1U,param_2);
    }
  }
  return pcVar2;
}
