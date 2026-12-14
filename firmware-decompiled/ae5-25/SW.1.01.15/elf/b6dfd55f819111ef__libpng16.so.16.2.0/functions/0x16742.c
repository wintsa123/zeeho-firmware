// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ff0、FUN_0001672c、FUN_000175de，使用字符串 "gamma value does not match libpng estimate"，并访问全局量 DAT_00027e42，根据条件分支处理。
// 名称：FUN_00016742
// 地址：0x16742
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

bool FUN_00016742(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *local_14;

  if (((int)((uint)*(ushort *)((int)param_2 + 0x4a) << 0x1f) < 0) &&
     ((local_14 = param_2, iVar1 = FUN_00015ff0(&local_14,*param_2,100000,param_3,param_1),
      iVar1 == 0 || (iVar1 = FUN_0001672c(local_14), iVar1 != 0)))) {
    if (((*(ushort *)((int)param_2 + 0x4a) & 0x20) != 0) || (param_4 == 2)) {
      FUN_000175de(param_1,&DAT_00027e42,2);
      return param_4 == 2;
    }
    FUN_000175de(param_1,"gamma value does not match libpng estimate");
  }
  return true;
}
