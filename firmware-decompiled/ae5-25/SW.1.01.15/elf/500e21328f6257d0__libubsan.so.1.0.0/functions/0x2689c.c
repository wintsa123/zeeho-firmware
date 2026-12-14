// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001aee8、FUN_00023d74、s，使用字符串 "%s(%d"，并访问全局量 DAT_0003f9e8，根据条件分支处理。
// 名称：FUN_0002689c
// 地址：0x2689c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002689c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;

  param_5 = param_5 & 1;
  if (param_3 < 1) {
    param_5 = 0;
  }
  if (param_5 != 0) {
    uVar1 = FUN_0001aee8(param_2,param_6);
    FUN_00023d74(param_1,"%s(%d",uVar1,param_3);
    if (0 < param_4) {
      FUN_00023d74(param_1,&DAT_0003f9e8,param_4);
    }
    FUN_00023d74(param_1,&DAT_00039180);
    return;
  }
  uVar1 = FUN_0001aee8(param_2,param_6);
  FUN_00023d74(param_1,"%s",uVar1);
  if ((param_3 < 1) || (FUN_00023d74(param_1,&DAT_0003f9ec,param_3), param_4 < 1)) {
    return;
  }
  FUN_00023d74(param_1,&DAT_0003f9ec,param_4,param_4);
  return;
}
