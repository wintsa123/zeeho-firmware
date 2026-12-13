// 功能：通过过程链接表转发对 QBasicAtomicOps::deref 的调用。
// 名称：deref<int>
// 地址：0x176f0
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

bool QBasicAtomicOps<4>::deref<int>(int *param_1)

{
  bool bVar1;

  bVar1 = deref<int>(param_1);
  return bVar1;
}
