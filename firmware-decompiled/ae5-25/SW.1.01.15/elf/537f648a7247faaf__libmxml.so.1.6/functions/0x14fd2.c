// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：mxmlSetUserData
// 地址：0x14fd2
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetUserData(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  return 0;
}
