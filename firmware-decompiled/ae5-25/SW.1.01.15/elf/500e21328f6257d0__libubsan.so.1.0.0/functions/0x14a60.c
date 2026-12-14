// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021b44、FUN_00025740，根据条件分支处理。
// 名称：FUN_00014a60
// 地址：0x14a60
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6)

{
  undefined4 local_28;
  undefined4 auStack_24 [2];

  local_28 = 0;
  auStack_24[0] = 0;
  if (param_6 != '\0') {
    FUN_00021b44(0,&local_28,auStack_24);
  }
  FUN_00025740(param_1,param_2,param_3,param_4,param_5,local_28,auStack_24[0],param_6);
  return;
}
