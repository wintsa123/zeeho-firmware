// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：gckOS_ZeroMemory
// 地址：0xc056db80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ZeroMemory(int param_1,int param_2)

{
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  __memzero();
  return 0;
}
