// 功能：实现 CsrTmBlueCoreTransportClose：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：CsrTmBlueCoreTransportClose
// 地址：0x29752c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTmBlueCoreTransportClose(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))();
  }
  return;
}
