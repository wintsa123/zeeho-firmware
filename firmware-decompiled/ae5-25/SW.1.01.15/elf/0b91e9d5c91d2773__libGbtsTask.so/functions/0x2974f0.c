// 功能：实现 CsrTmBlueCoreTransportRegisterMsgRx：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreTransportRegisterMsgRx
// 地址：0x2974f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportRegisterMsgRx(int param_1,int param_2)

{
  if (param_1 != 0 && param_2 != 0) {
    *(int *)(param_1 + 0x10) = param_2;
  }
  return;
}
