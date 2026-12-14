// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099d74、FUN_0009a184、FUN_0009a1d4、FUN_00099f5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005b6c0
// 地址：0x5b6c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0005b6c0(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  uint *puVar1;

  if (param_1 == (uint *)0x0 || 0 < param_5) {
    return 0x202;
  }
  if ((*param_1 < 0xd) && ((int)((0x10c1U >> (*param_1 & 0xff)) << 0x1f) < 0)) {
    if (param_1[0x583] == 0) {
      puVar1 = param_1 + param_5 * 10 + 0x11;
      FUN_00099d74(puVar1);
      param_1[param_5 * 10 + 0xf] = 0;
      param_1[param_5 * 10 + 0x10] = 0;
      param_1[param_5 * 10 + 0x18] = 0;
      FUN_0009a184(puVar1,0,0);
      param_1[param_5 * 10 + 0x10] = 0;
      param_1[param_5 * 10 + 0xf] = 0;
      FUN_0009a1d4(puVar1,param_2,param_3,param_4);
      if (*param_4 != 0) {
        return 0x204;
      }
    }
  }
  else if ((*param_4 != 0) && ((int)param_1[0x583] < 1)) {
    if (param_1[param_5 * 10 + 0x18] == 0) {
      puVar1 = param_1 + param_5 * 10 + 0x11;
      FUN_0009a184(puVar1,param_1[param_5 * 10 + 0x10],0,param_5 * 0x28 + 0x44,param_4);
    }
    else {
      puVar1 = param_1 + param_5 * 10 + 0x11;
      if (param_1[param_5 * 10 + 0x10] != 0) {
        FUN_00099f5c(puVar1,param_1[param_5 * 10 + 0xf]);
      }
    }
    param_1[param_5 * 10 + 0xf] = 0;
    param_1[param_5 * 10 + 0x10] = 0;
    FUN_0009a1d4(puVar1,param_2,param_3,param_4);
    return 0;
  }
  return 0;
}
