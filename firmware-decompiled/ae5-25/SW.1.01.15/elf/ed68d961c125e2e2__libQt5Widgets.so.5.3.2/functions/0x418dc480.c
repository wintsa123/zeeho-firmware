// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876e6c、FUN_41876bf8，读写参数对象字段，返回处理结果。
// 名称：FUN_418dc480
// 地址：0x418dc480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418dc480(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puStack_14;

  uVar1 = param_2[1];
  *param_1 = *param_2;
  uVar2 = param_1[1];
  param_1[1] = uVar1;
  param_2[1] = uVar2;
  puStack_14 = param_2;
  FUN_41876e6c(&puStack_14,param_1 + 1,uVar1,uVar2,param_1);
  FUN_41876bf8(&puStack_14);
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  uVar1 = param_2[9];
  param_1[8] = param_2[8];
  uVar2 = param_1[9];
  param_1[9] = uVar1;
  param_2[9] = uVar2;
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  return param_1;
}
