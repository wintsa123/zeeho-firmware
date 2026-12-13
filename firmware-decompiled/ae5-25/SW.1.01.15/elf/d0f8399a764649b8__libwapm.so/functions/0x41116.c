// 功能：构造 Atomic32Wrapper 对象。
// 名称：Atomic32Wrapper
// 地址：0x41116
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::Atomic32Wrapper(int) */

Atomic32Wrapper * __thiscall
webrtc::Atomic32Wrapper::Atomic32Wrapper(Atomic32Wrapper *this,int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;

  puVar1 = operator_new(8);
  pvVar2 = malloc(8);
  *(undefined4 **)this = puVar1;
  *puVar1 = pvVar2;
  piVar3 = (int *)((int)pvVar2 + 3U & 0xfffffffc);
  puVar1[1] = piVar3;
  *piVar3 = param_1;
  return this;
}
