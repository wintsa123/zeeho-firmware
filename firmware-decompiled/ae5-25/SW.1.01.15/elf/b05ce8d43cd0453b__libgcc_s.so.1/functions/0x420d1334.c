// 功能：功能未能确认；可见对 abort 的调用。
// 名称：__absvdi2
// 地址：0x420d1334
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __absvdi2(int param_1,int param_2)

{
  bool bVar1;

  if (param_2 < 0) {
    bVar1 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -param_2 - (uint)bVar1;
    if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return CONCAT44(param_2,param_1);
}
