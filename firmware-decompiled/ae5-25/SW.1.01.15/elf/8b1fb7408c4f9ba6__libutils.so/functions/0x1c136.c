// 功能：实现 reset：清理、释放相关资源或注销对象；调用 android::StopWatch::reset、systemTime，读写参数对象字段，返回处理结果。
// 名称：reset
// 地址：0x1c136
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::reset() */

void __thiscall android::StopWatch::reset(StopWatch *this)

{
  undefined8 uVar1;

  *(undefined4 *)(this + 0x98) = 0;
  uVar1 = systemTime(*(undefined4 *)(this + 4));
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}
