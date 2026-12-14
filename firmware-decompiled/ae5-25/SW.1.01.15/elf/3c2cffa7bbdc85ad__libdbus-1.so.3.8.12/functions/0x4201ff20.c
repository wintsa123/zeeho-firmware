// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201f64c、FUN_4201fb88，根据条件分支处理。
// 名称：FUN_4201ff20
// 地址：0x4201ff20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201ff20(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];

  iVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_1c[0] = param_3;
    FUN_4201f64c(*param_2,local_1c);
    iVar1 = local_1c[0] - param_3;
  }
  FUN_4201fb88(param_1,0x61,param_2,param_3,iVar1,param_4,1);
  return;
}
