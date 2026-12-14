// 功能：ios_base 回调：当事件为 erase_event(0) 时把关联的 ResponseStream 指针置空，避免悬空引用。
// 名称：StreamCallback
// 地址：0x391eb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::ResponseStream::StreamCallback(std::ios_base::event, std::ios_base&, int) */

void Aws::Utils::Stream::ResponseStream::StreamCallback(int param_1,ios_base *param_2,int param_3)

{
  undefined4 *puVar1;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)std::ios_base::pword(param_2,param_3);
    if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)*puVar1 = 0;
    }
  }
  return;
}
