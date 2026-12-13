// 功能：功能未能确认；引用 0x20006a64、0x20000418；检查 DAT_20006a64 != param_1。
// 名称：FUN_08039a90
// 地址：0x8039a90
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08039a90(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (DAT_20006a64 != param_1) {
    FUN_08039a14(DAT_20000418 >> 4,param_1,param_3,&DAT_20000418,param_4);
  }
  return;
}
