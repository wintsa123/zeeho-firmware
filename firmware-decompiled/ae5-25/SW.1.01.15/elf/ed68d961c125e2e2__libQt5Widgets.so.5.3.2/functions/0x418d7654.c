// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_418dc3f4、FUN_4186e0ca、operator_delete、FUN_4186dff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d7654
// 地址：0x418d7654
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d7654(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;

  *param_1 = *param_2;
  if (param_2[1] == 0) {
    param_1[1] = 0;
  }
  else {
    pvVar6 = operator_new(0x34);
    FUN_418dc3f4(pvVar6,param_2[1]);
    param_1[1] = pvVar6;
  }
  pvVar6 = (void *)param_1[2];
  if (pvVar6 != (void *)0x0) {
    FUN_4186e0ca(pvVar6);
    operator_delete(pvVar6);
  }
  if (param_2[2] == 0) {
    param_1[2] = 0;
  }
  else {
    puVar1 = operator_new(0x18);
    puVar7 = (undefined4 *)param_2[2];
    *puVar1 = *puVar7;
    FUN_4186dff2();
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar7 + 1);
    uVar2 = puVar7[2];
    uVar3 = puVar7[3];
    uVar4 = puVar7[4];
    uVar5 = puVar7[5];
    param_1[2] = puVar1;
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    puVar1[4] = uVar4;
    puVar1[5] = uVar5;
  }
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  return param_1;
}
