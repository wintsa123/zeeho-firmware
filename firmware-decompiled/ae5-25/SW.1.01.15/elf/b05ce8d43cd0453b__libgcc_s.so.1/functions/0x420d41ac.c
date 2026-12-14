// 功能：实现 __gnu_ssashlha3：处理相关业务逻辑；调用 block、FUN_420d3ba8，根据条件分支处理，返回处理结果。
// 名称：__gnu_ssashlha3
// 地址：0x420d41ac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d36e6) */

int __gnu_ssashlha3(short param_1,uint param_2)

{
  int aiStack_c [2];

  if ((int)param_2 < 0x10) {
    aiStack_c[0] = (int)param_1 << (param_2 & 0xff);
  }
  else {
    aiStack_c[0] = (int)param_1 << 0x10;
  }
  FUN_420d3ba8(aiStack_c);
  return aiStack_c[0];
}
