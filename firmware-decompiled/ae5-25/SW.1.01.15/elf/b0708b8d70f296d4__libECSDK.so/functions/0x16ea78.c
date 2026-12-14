// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0016e9a4，根据条件分支处理。
// 名称：FUN_0016ea78
// 地址：0x16ea78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016ea78(byte *param_1,int param_2,int param_3,undefined1 param_4)

{
  if ((((-1 < param_2) && (param_2 < (int)(uint)*param_1)) && (-1 < param_3)) &&
     (param_3 < (int)(uint)*param_1)) {
    FUN_0016e9a4(param_1,param_2,param_3,param_4);
  }
  return;
}
