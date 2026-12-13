// 功能：功能未能确认；函数体调用了 FUN_0001425c。
// 名称：FUN_0001425c
// 地址：0x1425c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001425c(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  if (param_1 != &DAT_00030144) {
    do {
      (*param_2)(param_1[3],param_1 + 4,param_3);
      FUN_0001425c(*param_1,param_2,param_3);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != &DAT_00030144);
  }
  return;
}
