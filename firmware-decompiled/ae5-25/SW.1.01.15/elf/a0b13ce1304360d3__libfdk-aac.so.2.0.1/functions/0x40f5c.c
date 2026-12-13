// 功能：功能未能确认；函数体调用了 FUN_0006fc98。
// 名称：FUN_00040f5c
// 地址：0x40f5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00040f5c(undefined4 *param_1)

{
  undefined1 auStack_2c [16];
  undefined4 local_1c;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0006fc98(*param_1,auStack_2c);
  return local_1c;
}
