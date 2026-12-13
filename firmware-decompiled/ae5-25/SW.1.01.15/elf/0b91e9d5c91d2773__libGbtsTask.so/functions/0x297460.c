// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：CsrTmBlueCoreTransportStop
// 地址：0x297460
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

int CsrTmBlueCoreTransportStop(int param_1)

{
  int iVar1;

  fprintf(stdout,"[GOC-D] CsrTmBlueCoreTransportStop%s","\n");
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (*(code **)(param_1 + 4) == (code *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(param_1 + 4))();
    *(bool *)(param_1 + 0x24) = iVar1 == 0;
  }
  return iVar1;
}
