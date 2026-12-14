// 功能：实现 gcoOS_DebugFatal：处理异常、断言或终止执行流程；调用 FUN_00034ae4、FUN_00034b4c、gcoOS_DebugBreak。
// 名称：gcoOS_DebugFatal
// 地址：0x35148
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_DebugFatal(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = FUN_00034ae4();
  FUN_00034b4c(uVar1,param_1,&uStack_c);
  gcoOS_DebugBreak();
  return;
}
