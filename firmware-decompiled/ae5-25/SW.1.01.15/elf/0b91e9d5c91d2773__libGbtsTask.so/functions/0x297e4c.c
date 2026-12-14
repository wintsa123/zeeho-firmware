// 功能：实现 CsrAmInitReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrAmInitCfmSend、CsrAmFreeOperationMessage，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmInitReqHandler
// 地址：0x297e4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmInitReqHandler(int param_1)

{
  if ((*(ushort *)(param_1 + 0x12) < 7) || (*(ushort *)(param_1 + 0x14) < 0x1761)) {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 2),1);
  }
  else {
    CsrAmInitCfmSend(param_1,*(undefined2 *)(*(int *)(param_1 + 0xc) + 2),0);
  }
  CsrAmFreeOperationMessage(param_1);
  return;
}
