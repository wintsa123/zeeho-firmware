// 功能：实现 xmlSaveFlush：复制、移动或整理数据；调用 xmlOutputBufferFlush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSaveFlush
// 地址：0xbfe50
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSaveFlush(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return 0xffffffff;
  }
  uVar1 = xmlOutputBufferFlush();
  return uVar1;
}
