// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_000297b8
// 地址：0x297b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000297b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00029688(param_1,0,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
                       *(undefined4 *)(param_3 + 0x10));
  if (iVar1 != 0) {
    FUN_00029294(iVar1,param_3);
  }
  return iVar1 != 0;
}
