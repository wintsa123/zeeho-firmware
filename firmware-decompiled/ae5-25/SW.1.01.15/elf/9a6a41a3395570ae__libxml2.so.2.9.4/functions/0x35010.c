// 功能：实现 xmlNewIOInputStream：初始化、分配或创建对象并建立所需关联；调用 __xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext、xmlNewInputStream、xmlBufResetInput，使用字符串 "new input from I/O "，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewIOInputStream
// 地址：0x35010
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlNewIOInputStream(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;

  if (param_2 != 0) {
    piVar1 = (int *)__xmlParserDebugEntities();
    if (*piVar1 != 0) {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar4 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar4)(*puVar3,"new input from I/O\n");
    }
    piVar1 = (int *)xmlNewInputStream(param_1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      uVar2 = *(undefined4 *)(param_2 + 0x10);
      piVar1[1] = 0;
      xmlBufResetInput(uVar2,piVar1);
      if (param_3 == 0) {
        return piVar1;
      }
      xmlSwitchEncoding(param_1,param_3);
      return piVar1;
    }
  }
  return (int *)0x0;
}
