// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0001290c，操作全局量 DAT_00024e08、PTR_LAB_000120cc_1_00024eb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011ffc
// 地址：0x11ffc
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011ffc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = &DAT_00024e08;
  param_1[2] = 0;
  param_1[3] = uVar1;
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  param_1[6] = 0;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  puVar4 = operator_new(0xc);
  param_1[0xe] = puVar4;
  *puVar4 = &PTR_LAB_000120cc_1_00024eb0;
  puVar4[1] = 0;
  *(undefined2 *)(puVar4 + 2) = 4;
  if (param_2 != 0) {
    FUN_0001290c(puVar4,param_2,6);
  }
  return param_1;
}
