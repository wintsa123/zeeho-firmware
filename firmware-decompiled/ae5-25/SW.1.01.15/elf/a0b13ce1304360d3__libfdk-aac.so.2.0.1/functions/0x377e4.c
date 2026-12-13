// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_000377e4
// 地址：0x377e4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000377e4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x1fffffff;
  }
  *param_4 = uVar1;
  if (0xf < param_3) {
    param_3 = 0x10;
  }
  (*(code *)(&PTR_FUN_00036e8c_1_000e5488)[param_3])(param_1,param_2,param_4);
  return 0;
}
