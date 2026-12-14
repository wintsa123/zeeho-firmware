// 功能：实现 _IO_str_underflow：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xc00、0xfffff7ff、0xffffffff，返回处理结果。
// 名称：_IO_str_underflow
// 地址：0x41dc2790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint _IO_str_underflow(uint *param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar3 = (byte *)param_1[5];
  pbVar2 = (byte *)param_1[2];
  if ((byte *)param_1[2] < pbVar3) {
    param_1[2] = (uint)pbVar3;
    pbVar2 = pbVar3;
  }
  if ((*param_1 & 0xc00) == 0xc00) {
    *param_1 = *param_1 & 0xfffff7ff;
    param_1[1] = (uint)pbVar3;
    param_1[5] = param_1[6];
  }
  else {
    pbVar3 = (byte *)param_1[1];
  }
  if (pbVar3 < pbVar2) {
    uVar1 = (uint)*pbVar3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
