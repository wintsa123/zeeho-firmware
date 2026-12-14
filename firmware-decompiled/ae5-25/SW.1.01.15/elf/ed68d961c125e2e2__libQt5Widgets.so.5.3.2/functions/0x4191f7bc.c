// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，返回处理结果。
// 名称：FUN_4191f7bc
// 地址：0x4191f7bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191f7bc(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(0x1c);
    *puVar1 = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
  }
  else {
    puVar1 = operator_new(0x1c);
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = param_1[5];
    uVar3 = param_1[6];
    puVar1[4] = param_1[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
  }
  return puVar1;
}
