// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41bb6146，返回处理结果。
// 名称：FUN_41bb61bc
// 地址：0x41bb61bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bb61bc(double *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar2;

  uVar1 = FUN_41bb6146(param_1,1,2,3,1,2,3);
  dVar2 = (double)CONCAT44(extraout_s1,uVar1) * *param_1;
  uVar1 = FUN_41bb6146(param_1,0,2,3,1,2,3);
  dVar2 = dVar2 - (double)CONCAT44(extraout_s1_00,uVar1) * param_1[4];
  uVar1 = FUN_41bb6146(param_1,0,1,3,1,2,3);
  dVar2 = dVar2 + (double)CONCAT44(extraout_s1_01,uVar1) * param_1[8];
  uVar1 = FUN_41bb6146(param_1,0,1,2,1,2,3);
  return SUB84(dVar2 - (double)CONCAT44(extraout_s1_02,uVar1) * param_1[0xc],0);
}
