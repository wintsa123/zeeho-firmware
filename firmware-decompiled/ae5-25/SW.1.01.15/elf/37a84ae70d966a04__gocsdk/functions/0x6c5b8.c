// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_0006f7f8、FUN_000775c0、FUN_00084900、FUN_00084b68，操作全局量 DAT_0009623c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006c5b8
// 地址：0x6c5b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c5b8(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  undefined1 auStack_824 [2048];
  int local_24;

  local_24 = __stack_chk_guard;
  puVar3 = param_1 + 0x200;
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 0x430);
  param_1[0x430] = 0x50;
  param_1[0x432] = 0;
  param_1[0x433] = 0xc0000000;
  param_1[0x434] = 0;
  param_1[0x435] = 0x40490000;
  pvVar1 = operator_new(0x1fd8);
  param_1[0x436] = pvVar1;
  pvVar1 = operator_new(0x318);
  param_1[0x437] = pvVar1;
  uVar2 = FUN_0006f7f8(&DAT_0009623c,2);
  param_1[0x438] = uVar2;
  *param_1 = 0;
  FUN_000775c0(0x200,1,auStack_824,param_1,param_1 + 0x100);
  FUN_00084900(param_1[0x437]);
  FUN_00084b68(param_1[0x436]);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
