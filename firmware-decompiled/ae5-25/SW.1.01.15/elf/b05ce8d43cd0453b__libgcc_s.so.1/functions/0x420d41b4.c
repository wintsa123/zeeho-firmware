// 功能：功能未能确认；函数体调用了 FUN_420d3bcc。
// 名称：__gnu_ssashlsa3
// 地址：0x420d41b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3732) */

undefined8 __gnu_ssashlsa3(uint param_1,uint param_2)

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
  FUN_420d3bcc(&iStack_10);
  return CONCAT44(uStack_c,iStack_10);
}
