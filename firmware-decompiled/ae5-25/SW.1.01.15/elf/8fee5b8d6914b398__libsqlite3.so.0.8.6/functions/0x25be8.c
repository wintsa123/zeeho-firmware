// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025d20、FUN_00025b50、FUN_00025cc4、FUN_00026194、FUN_0001cfe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025be8
// 地址：0x25be8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025be8(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)param_2[0xc];
    FUN_00025d20(param_1,*param_2);
    FUN_00025b50(param_1,param_2[7]);
    FUN_00025cc4(param_1,param_2[8]);
    FUN_00025d20(param_1,param_2[9]);
    FUN_00025cc4(param_1,param_2[10]);
    FUN_00025d20(param_1,param_2[0xb]);
    FUN_00025cc4(param_1,param_2[0xe]);
    FUN_00025cc4(param_1,param_2[0xf]);
    if (param_2[0x10] != 0) {
      FUN_00026194(param_1);
    }
    if (param_3 != 0) {
      FUN_0001cfe0(param_1,param_2);
    }
    param_3 = 1;
    param_2 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}
