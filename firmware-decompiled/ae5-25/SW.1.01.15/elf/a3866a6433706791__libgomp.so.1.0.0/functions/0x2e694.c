// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e650、FUN_0002e520，根据条件分支处理。
// 名称：FUN_0002e694
// 地址：0x2e694
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e694(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,uint param_7)

{
  bool bVar1;
  bool bVar2;

  bVar2 = 0xfffffffe < param_5;
  bVar1 = param_5 == 0xffffffff;
  if (!bVar1) {
    bVar2 = param_7 <= param_5;
  }
  if (!bVar2 || (bVar1 || param_5 == param_7)) {
    param_4 = param_6;
  }
  if (bVar2 && (!bVar1 && param_5 != param_7)) {
    if (param_4 == 0) {
      FUN_0002e650();
      FUN_0002e520(param_1,param_2,param_3,0x20);
      return;
    }
    FUN_0002e520();
    param_4 = param_6;
  }
  FUN_0002e650(param_1,param_2,param_3,param_4);
  return;
}
