// 功能：功能未能确认；函数体调用了 FUN_000935d0。
// 名称：FUN_00093600
// 地址：0x93600
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00093600(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;

  if (0 < param_4) {
    puVar1 = param_3 + param_4;
    do {
      puVar1 = puVar1 + -1;
      FUN_000935d0(param_1,param_2,*puVar1);
    } while (puVar1 != param_3);
  }
  return;
}
