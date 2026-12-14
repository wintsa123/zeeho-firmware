// 功能：实现 gcoBRUSH_ConstructColor：处理相关业务逻辑；调用 FUN_00018ccc、gcoOS_DebugStatus2Name，操作全局量 DAT_000554f4，根据条件分支处理。
// 名称：gcoBRUSH_ConstructColor
// 地址：0x18fb8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoBRUSH_ConstructColor(undefined4 param_1,uint param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int in_stack_00000010;

  if ((((param_2 < 8) && (param_3 < 8)) && (param_4 != 0)) && (in_stack_00000010 != 0)) {
    DAT_000554f4 = DAT_000554f4 + 1;
    uVar1 = FUN_00018ccc(param_5);
    gcoOS_DebugStatus2Name();
    DAT_000554f4 = DAT_000554f4 + 1;
  }
  else {
    uVar1 = 0xffffffff;
    DAT_000554f4 = DAT_000554f4 + 2;
  }
  return uVar1;
}
