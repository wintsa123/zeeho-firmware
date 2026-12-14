// 功能：DownloadUpgrade 元调用跳板：调用类型 param_2==0 时转调 FUN_0018546c(param_1,param_3,param_4)。
// 名称：FUN_001854a6
// 地址：0x1854a6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001854a6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    FUN_0018546c(param_1,param_3,param_4);
    return;
  }
  return;
}
