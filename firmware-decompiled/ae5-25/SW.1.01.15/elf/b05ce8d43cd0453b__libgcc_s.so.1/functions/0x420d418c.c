// 功能：实现 __gnu_ssashlqq3：处理相关业务逻辑；调用 block、FUN_420d3b30，根据条件分支处理，返回处理结果。
// 名称：__gnu_ssashlqq3
// 地址：0x420d418c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d35c8) */

int __gnu_ssashlqq3(char param_1,uint param_2)

{
  short asStack_a [3];

  if ((int)param_2 < 8) {
    asStack_a[0] = (short)((int)param_1 << (param_2 & 0xff));
  }
  else {
    asStack_a[0] = (short)((int)param_1 << 8);
  }
  FUN_420d3b30(asStack_a);
  return (int)asStack_a[0];
}
