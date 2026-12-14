// 功能：实现 __gnu_usashluqq3：处理相关业务逻辑；调用 block、FUN_420d3c04，根据条件分支处理，返回处理结果。
// 名称：__gnu_usashluqq3
// 地址：0x420d44c0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d37e0) */

short __gnu_usashluqq3(byte param_1,uint param_2)

{
  short asStack_a [3];

  if ((int)param_2 < 8) {
    asStack_a[0] = (ushort)param_1 << (param_2 & 0xff);
  }
  else {
    asStack_a[0] = (ushort)param_1 << 8;
  }
  FUN_420d3c04(asStack_a);
  return asStack_a[0];
}
