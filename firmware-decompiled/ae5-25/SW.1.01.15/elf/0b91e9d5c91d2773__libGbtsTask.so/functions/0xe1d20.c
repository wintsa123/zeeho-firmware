// 功能：通过过程链接表转发对 cancelDmMsg 的调用。
// 名称：cancelDmMsg
// 地址：0xe1d20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void cancelDmMsg(void)

{
  cancelDmMsg();
  return;
}
