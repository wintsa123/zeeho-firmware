// 功能：功能未能确认；函数体调用了 FUN_00034ae4、FUN_00034b4c。
// 名称：gcoOS_DebugTrace
// 地址：0x35018
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DebugTrace(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 <= DAT_00055690) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    uVar1 = FUN_00034ae4();
    FUN_00034b4c(uVar1,param_2,&uStack_8);
  }
  return;
}
