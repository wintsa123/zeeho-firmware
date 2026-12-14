// 功能：实现 xmlTextWriterFlush：复制、移动或整理数据；调用 xmlOutputBufferFlush，根据条件分支处理，返回处理结果。
// 名称：xmlTextWriterFlush
// 地址：0xbbeec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextWriterFlush(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      uVar1 = xmlOutputBufferFlush();
      return uVar1;
    }
  }
  return uVar1;
}
