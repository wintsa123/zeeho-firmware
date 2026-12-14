// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080d04、FUN_00080cf0、FUN_0009902c、FUN_0009e9e4，读写参数对象字段。
// 名称：FUN_00095dbc
// 地址：0x95dbc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095dbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = 0;
  param_1[1] = uVar2;
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = uVar2;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[7] = 0;
  param_1[8] = uVar2;
  local_14 = param_2;
  uStack_10 = param_3;
  uVar2 = FUN_00080d04(0x10,3,0,param_1 + 7,param_1);
  *param_1 = uVar2;
  puVar1 = param_1 + 1;
  *(undefined2 *)puVar1 = 0x10;
  FUN_00080cf0(uVar2,puVar1,0xc);
  local_14 = 0xc;
  FUN_0009902c(*param_1,puVar1,&local_14);
  uVar2 = FUN_0009e9e4(0);
  param_1[7] = uVar2;
  return;
}
