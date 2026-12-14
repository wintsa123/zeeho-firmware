// 功能：实现 __gnu_ssashlsq3：处理相关业务逻辑；调用 block、FUN_420d3b70，根据条件分支处理，返回处理结果。
// 名称：__gnu_ssashlsq3
// 地址：0x420d419c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d363e) */

undefined8 __gnu_ssashlsq3(uint param_1,uint param_2)

{
  int iStack_10;
  uint uStack_c;

  if ((int)param_2 < 0x20) {
    iStack_10 = param_1 << (param_2 & 0xff);
    param_1 = ((int)param_1 >> 0x1f) << (param_2 & 0xff) | param_1 << (param_2 - 0x20 & 0xff) |
              param_1 >> (0x20 - param_2 & 0xff);
  }
  else {
    iStack_10 = 0;
  }
  uStack_c = param_1;
  FUN_420d3b70(&iStack_10);
  return CONCAT44(uStack_c,iStack_10);
}
