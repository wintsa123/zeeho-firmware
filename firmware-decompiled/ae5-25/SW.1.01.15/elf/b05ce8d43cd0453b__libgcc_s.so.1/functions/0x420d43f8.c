// 功能：功能未能确认；函数体调用了 FUN_420d3c20。
// 名称：__gnu_usmulusq3
// 地址：0x420d43f8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2e68) */

undefined4 __gnu_usmulusq3(uint param_1,uint param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = (undefined4)((ulonglong)param_2 * (ulonglong)param_1 + 0x80000000 >> 0x20);
  uStack_14 = 0;
  FUN_420d3c20(&uStack_18);
  return uStack_18;
}
