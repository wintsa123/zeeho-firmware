// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41502f58，根据条件分支处理。
// 名称：FUN_41502fea
// 地址：0x41502fea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41502fea(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined2 param_6)

{
  bool bVar1;

  if (param_4 < 0) {
    bVar1 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar1;
  }
  FUN_41502f58(param_1,param_5,param_3,param_4,param_5,param_6);
  return param_1;
}
