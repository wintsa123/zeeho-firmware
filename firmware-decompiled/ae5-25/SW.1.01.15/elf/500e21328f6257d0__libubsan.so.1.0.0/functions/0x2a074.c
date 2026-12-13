// 功能：功能未能确认；可见对 __sanitizer_symbolize_code 的调用。
// 名称：FUN_0002a074
// 地址：0x2a074
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0002a074(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __sanitizer_symbolize_code
                    (*(undefined4 *)(param_3 + 8),0x4000,*(undefined4 *)(param_3 + 0xc),0,
                     param_1 + 8,0x4000);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00029294(param_1 + 8,param_3);
  return iVar1;
}
