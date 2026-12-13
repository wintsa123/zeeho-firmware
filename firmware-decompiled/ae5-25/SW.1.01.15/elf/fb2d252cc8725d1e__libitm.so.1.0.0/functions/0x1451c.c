// 功能：功能未能确认；可见调用方 _ITM_memmoveRnWt。
// 名称：FUN_0001451c
// 地址：0x1451c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001451c(uint param_1,uint param_2,int param_3)

{
  bool bVar1;

  if (param_2 < param_1) {
    bVar1 = param_1 < param_2 + param_3;
  }
  else if (param_2 < param_1 + param_3) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94(0x1d9e8);
  }
  return;
}
