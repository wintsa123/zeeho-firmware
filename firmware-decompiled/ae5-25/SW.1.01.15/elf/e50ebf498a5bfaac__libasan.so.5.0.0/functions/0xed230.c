// 功能：功能未能确认；可见对 __sanitizer_symbolize_code 的调用。
// 名称：FUN_000ed230
// 地址：0xed230
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000ed230(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __sanitizer_symbolize_code
                    (*(undefined4 *)(param_3 + 8),0x4000,*(undefined4 *)(param_3 + 0xc),0,
                     param_1 + 8,0x4000);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_000ec450(param_1 + 8,param_3);
  return iVar1;
}
