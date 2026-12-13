// 功能：功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。
// 名称：xmlOutputBufferCreateIO
// 地址：0x51988
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlOutputBufferCreateIO(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  if ((param_1 != 0) &&
     (puVar1 = (undefined4 *)xmlAllocOutputBufferInternal(param_4), puVar1 != (undefined4 *)0x0)) {
    *puVar1 = param_3;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
  }
  return;
}
