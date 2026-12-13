// 功能：调用 __divsi3 并返回其结果。
// 名称：__gnu_divhq3
// 地址：0x420d414c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d30e4) */

undefined4 __gnu_divhq3(short param_1,short param_2)

{
  undefined4 uVar1;

  uVar1 = __divsi3((int)param_1 << 0xf,(int)param_2);
  return uVar1;
}
