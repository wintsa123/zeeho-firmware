// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，操作全局量 LAB_41bbe8bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41bbe880
// 地址：0x41bbe880
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41bbe880(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  *param_1 = param_3;
  if (0xffffffe < param_3) {
    param_3 = 0xfffffff;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  for (; 0 < param_3; param_3 = param_3 >> 1) {
    puVar1 = operator_new(param_3 << 3,(nothrow_t *)&std::nothrow);
    if (puVar1 != (undefined4 *)0x0) goto LAB_41bbe8bc;
  }
  param_3 = 0;
  puVar1 = (undefined4 *)0x0;
LAB_41bbe8bc:
  param_1[1] = param_3;
  param_1[2] = (int)puVar1;
  if ((puVar1 != (undefined4 *)0x0) && (puVar4 = puVar1 + param_3 * 2, puVar4 != puVar1)) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    while( true ) {
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      if (puVar4 == puVar1 + 2) break;
      uVar3 = puVar1[1];
      uVar2 = *puVar1;
      puVar1 = puVar1 + 2;
    }
    uVar2 = puVar4[-1];
    *param_2 = puVar4[-2];
    param_2[1] = uVar2;
  }
  return param_1;
}
