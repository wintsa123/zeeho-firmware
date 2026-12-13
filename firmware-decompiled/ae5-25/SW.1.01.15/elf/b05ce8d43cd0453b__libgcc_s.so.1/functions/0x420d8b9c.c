// 功能：功能未能确认；可见调用方 _Unwind_Resume_or_Rethrow。
// 名称：FUN_420d8b9c
// 地址：0x420d8b9c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d8b9c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_420d8adc();
    return;
  }
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x3c);
  FUN_420d89fc(param_1,param_2,0);
  return;
}
