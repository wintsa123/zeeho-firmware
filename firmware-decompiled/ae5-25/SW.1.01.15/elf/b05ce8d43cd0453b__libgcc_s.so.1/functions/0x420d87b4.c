// 功能：功能未能确认；可见对 __divdi3 的调用。
// 名称：FUN_420d87b4
// 地址：0x420d87b4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d87b4(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  longlong lVar2;

  lVar2 = __divdi3();
  lVar2 = lVar2 * CONCAT44(param_4,param_3);
  uVar1 = (uint)lVar2;
  *param_5 = param_1 - uVar1;
  param_5[1] = (param_2 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)(param_1 < uVar1);
  return;
}
