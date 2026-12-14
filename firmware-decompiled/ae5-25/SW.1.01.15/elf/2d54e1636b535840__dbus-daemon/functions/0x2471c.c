// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000246d8、FUN_000303b4，读写参数对象字段。
// 名称：FUN_0002471c
// 地址：0x2471c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002471c(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_000246d8();
  FUN_000303b4(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),uVar1,param_2,*param_1
               ,0);
  return;
}
