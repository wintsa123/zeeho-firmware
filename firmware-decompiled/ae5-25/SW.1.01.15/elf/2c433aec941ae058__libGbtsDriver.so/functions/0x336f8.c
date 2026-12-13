// 功能：功能未能确认。
// 名称：CsrAbcspTxMsgBufGet
// 地址：0x336f8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int CsrAbcspTxMsgBufGet(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  iVar1 = param_1[2];
  *param_2 = iVar2 - iVar1;
  if (iVar2 - iVar1 == 0) {
    return 0;
  }
  return *param_1 + param_1[2];
}
