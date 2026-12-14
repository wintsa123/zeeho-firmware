// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ec4，根据条件分支处理。
// 名称：FUN_00015f6a
// 地址：0x15f6a
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015f6a(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    uVar1 = 6;
  }
  else if (param_2 == 2) {
    uVar1 = 7;
  }
  else {
    if (param_2 != 0) {
      return;
    }
    uVar1 = 5;
  }
  FUN_00015ec4(param_1,uVar1);
  return;
}
