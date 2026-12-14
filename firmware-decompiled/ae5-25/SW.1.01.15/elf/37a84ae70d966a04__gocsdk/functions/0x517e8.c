// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__，操作全局量 LAB_00051868，根据条件分支处理，包含循环遍历。
// 名称：FUN_000517e8
// 地址：0x517e8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint * FUN_000517e8(uint param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  *param_2 = param_3;
  param_2[1] = param_1;
  if (param_3 < 0x1fc00001) {
    puVar1 = operator_new__(param_3 << 2);
    if (param_3 == 0) {
      param_2[2] = (uint)puVar1;
      puVar1 = operator_new__(0);
      goto LAB_00051868;
    }
  }
  else {
    puVar1 = operator_new__(0xffffffff);
  }
  uVar3 = 0;
  puVar2 = puVar1;
  do {
    uVar3 = uVar3 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (uVar3 != param_3);
  param_2[2] = (uint)puVar1;
  if (param_3 < 0x1fc00001) {
    puVar1 = operator_new__(param_3 << 2);
  }
  else {
    puVar1 = operator_new__(0xffffffff);
  }
  uVar3 = 0;
  puVar2 = puVar1;
  do {
    uVar3 = uVar3 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (uVar3 != param_3);
LAB_00051868:
  param_2[3] = (uint)puVar1;
  if (param_3 != 0) {
    puVar4 = (undefined4 *)param_2[2];
    puVar2 = puVar4;
    do {
      puVar5 = puVar2 + 1;
      *puVar2 = 0x3f800000;
      *puVar1 = 0x3f800000;
      puVar1 = puVar1 + 1;
      puVar2 = puVar5;
    } while (puVar5 != puVar4 + param_3);
  }
  return param_2;
}
