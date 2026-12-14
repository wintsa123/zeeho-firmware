// 功能：实现 CsrBtBslBusyStateCmBnepCancelConnectAcceptCfmHandler：初始化、分配或创建对象并建立所需关联；调用 block、Go2Idle，读写参数对象字段。
// 名称：CsrBtBslBusyStateCmBnepCancelConnectAcceptCfmHandler
// 地址：0x1b95f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001b9618) */

void CsrBtBslBusyStateCmBnepCancelConnectAcceptCfmHandler(int param_1)

{
  *(undefined1 *)(param_1 + 0xf4) = 0;
  Go2Idle();
  return;
}
