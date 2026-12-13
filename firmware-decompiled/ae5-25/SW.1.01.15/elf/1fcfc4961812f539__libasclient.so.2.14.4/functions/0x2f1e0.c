// 功能：读取并返回 this 偏移 0x58 处的字段。
// 名称：readyToRun
// 地址：0x2f1e0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::readyToRun() */

undefined4 __thiscall AudioThread::readyToRun(AudioThread *this)

{
  return *(undefined4 *)(this + 0x58);
}
