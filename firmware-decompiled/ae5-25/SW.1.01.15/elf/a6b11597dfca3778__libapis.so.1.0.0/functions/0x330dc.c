// 功能：BT936Control::run()：当对象运行标志 this[0x10] 非 0 时持续调用 responseAT 接收串口响应。
// 名称：run
// 地址：0x330dc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::run() */

void __thiscall BT936Control::run(BT936Control *this)

{
  while (this[0x10] != (BT936Control)0x0) {
    responseAT(this);
  }
  return;
}
