// 功能：功能未能确认；可见对 xmlAllocOutputBufferInternal 的调用。
// 名称：xmlOutputBufferCreateFd
// 地址：0x488d4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlOutputBufferCreateFd(int param_1,undefined4 param_2)

{
  int *piVar1;

  if (param_1 < 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)xmlAllocOutputBufferInternal(param_2);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      piVar1[1] = (int)&LAB_00047e50_1;
      piVar1[2] = 0;
    }
  }
  return piVar1;
}
