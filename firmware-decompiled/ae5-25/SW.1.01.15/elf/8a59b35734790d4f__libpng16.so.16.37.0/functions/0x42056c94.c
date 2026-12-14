// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420564a0、FUN_42056c7c、FUN_42057d90，使用字符串 "gamma value does not match sRGB"，根据条件分支处理，返回处理结果。
// 名称：FUN_42056c94
// 地址：0x42056c94
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

bool FUN_42056c94(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined4 local_14 [2];

  if (((int)((uint)*param_3 << 0x1f) < 0) &&
     ((iVar1 = FUN_420564a0(local_14,param_2,100000), iVar1 == 0 ||
      (iVar1 = FUN_42056c7c(local_14[0]), iVar1 != 0)))) {
    if ((*param_3 & 0x3f) >> 5 != 0 || param_5 == 2) {
      FUN_42057d90(param_1,"gamma value does not match sRGB",2);
      return param_5 == 2;
    }
    FUN_42057d90(param_1,"gamma value does not match libpng estimate");
  }
  return true;
}
