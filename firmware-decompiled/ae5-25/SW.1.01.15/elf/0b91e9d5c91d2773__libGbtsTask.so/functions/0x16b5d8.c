// 功能：实现 CsrBtAvrcpCmL2caRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 block、CsrBtAvrcpUtilGo2Idle，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCmL2caRegisterCfmHandler
// 地址：0x16b5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0016b60c) */

void CsrBtAvrcpCmL2caRegisterCfmHandler(int param_1)

{
  if (*(short *)(*(int *)(param_1 + 0xc) + 2) == 0x1b) {
    CsrBtAvrcpUtilGo2Idle();
    return;
  }
  return;
}
