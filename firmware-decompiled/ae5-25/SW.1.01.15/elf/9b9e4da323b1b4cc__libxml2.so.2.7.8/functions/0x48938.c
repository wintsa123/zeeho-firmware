// 功能：功能未能确认；可见对 xmlOutputBufferCreateIO 的调用。
// 名称：xmlOutputBufferCreateBuffer
// 地址：0x48938
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlOutputBufferCreateBuffer(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return;
  }
  xmlOutputBufferCreateIO(0x479e5,0,param_1,param_2);
  return;
}
