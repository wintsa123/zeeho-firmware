// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038，操作全局量 DAT_41bd16cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b776cc
// 地址：0x41b776cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b776cc(undefined4 *param_1,float *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;

  if (param_3 < 6) {
    fVar3 = *(float *)(&DAT_41bd16cc + param_3 * 4);
  }
  else {
    fVar3 = 1.0;
  }
  fVar4 = param_2[1];
  uVar1 = FUN_41ad8038(fVar3 * *param_2);
  uVar2 = FUN_41ad8038(fVar3 * fVar4);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}
