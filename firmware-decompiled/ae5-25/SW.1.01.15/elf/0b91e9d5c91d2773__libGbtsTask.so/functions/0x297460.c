// 功能：实现 CsrTmBlueCoreTransportStop：清理、释放相关资源或注销对象；调用 fprintf，使用字符串 "[GOC-D] CsrTmBlueCoreTransportStop%s"，根据条件分支处理，读写参数对象字段。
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
