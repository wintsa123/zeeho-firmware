// 功能：实现 xmlSetBufferAllocationScheme：设置、写入或发送数据；调用 __xmlBufferAllocScheme，根据条件分支处理。
// 名称：xmlSetBufferAllocationScheme
// 地址：0x48800
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetBufferAllocationScheme(uint param_1)

{
  uint *puVar1;
  bool bVar2;

  bVar2 = 3 < param_1;
  if (param_1 != 4) {
    bVar2 = param_1 != 0;
  }
  if (bVar2 && (param_1 != 4 && param_1 != 1)) {
    return;
  }
  puVar1 = (uint *)__xmlBufferAllocScheme();
  *puVar1 = param_1;
  return;
}
