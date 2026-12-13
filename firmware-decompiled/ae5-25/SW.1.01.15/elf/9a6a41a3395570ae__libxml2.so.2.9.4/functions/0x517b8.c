// 功能：功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。
// 名称：xmlOutputBufferCreateBuffer
// 地址：0x517b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlOutputBufferCreateBuffer(int param_1,undefined4 param_2)

{
  int *piVar1;

  if ((param_1 != 0) &&
     (piVar1 = (int *)xmlAllocOutputBufferInternal(param_2), piVar1 != (int *)0x0)) {
    *piVar1 = param_1;
    piVar1[1] = 0x5050d;
    piVar1[2] = 0;
  }
  return;
}
