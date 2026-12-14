// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBezier::bounds、FUN_41b56d90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8f764
// 地址：0x41b8f764
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b8f764(float param_1,float param_2,float param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s3;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  QBezier::bounds();
  if ((((param_1 < extraout_s0) || (extraout_s2 + extraout_s0 <= param_1)) ||
      (extraout_s1 + extraout_s3 < param_2)) || (param_3 <= extraout_s1)) {
    uVar2 = 0;
  }
  else {
    if ((param_5 != 0x20) && ((0.01 <= extraout_s2 || (0.01 <= extraout_s3)))) {
      FUN_41b56d90(param_4,auStack_68,auStack_48);
      iVar1 = FUN_41b8f764(param_1,param_2,param_3,auStack_68,param_5 + 1);
      if ((iVar1 == 0) &&
         (iVar1 = FUN_41b8f764(param_1,param_2,param_3,auStack_48,param_5 + 1), iVar1 == 0)) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
