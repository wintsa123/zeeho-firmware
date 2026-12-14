// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b390、FUN_0001e2b4，根据条件分支处理。
// 名称：FUN_0001e2e0
// 地址：0x1e2e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001e2e0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 local_1c [12];

  if (param_4 == 0 && param_3 < 0x80) {
    local_1c[0] = (undefined1)param_3;
    FUN_0001b390(param_1,local_1c,1);
    return;
  }
  uVar1 = FUN_0001e2b4(local_1c);
  FUN_0001b390(param_1,local_1c,uVar1);
  return;
}
