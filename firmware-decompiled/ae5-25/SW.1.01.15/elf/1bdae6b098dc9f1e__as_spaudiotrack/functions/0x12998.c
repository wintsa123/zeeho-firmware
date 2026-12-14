// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012940、operator_new、FUN_000144c0，操作全局量 DAT_00027dc8、PTR_LAB_00012a78_1_00027e80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012998
// 地址：0x12998
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012998(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = &DAT_00027dc8;
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[5] = 0;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = 0;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = 0;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  FUN_00012940(param_1,0,1,param_1 + 0xd,param_4);
  puVar4 = operator_new(0xc);
  param_1[0x11] = puVar4;
  *puVar4 = &PTR_LAB_00012a78_1_00027e80;
  puVar4[1] = 0;
  *(undefined2 *)(puVar4 + 2) = 4;
  if (param_2 != 0) {
    FUN_000144c0(puVar4,param_2,5);
  }
  return param_1;
}
