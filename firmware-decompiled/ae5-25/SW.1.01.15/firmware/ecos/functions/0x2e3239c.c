// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e32300，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3239c
// 地址：0x2e3239c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e3239c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
                     undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = _DAT_ram_9c000234;
  uVar1 = _DAT_ram_9c000230;
  uVar3 = _DAT_ram_9c00022c;
  if ((((param_2 != (undefined4 *)0x0) && (param_3 != (undefined4 *)0x0)) &&
      (param_4 != (undefined4 *)0x0)) && (param_5 != (undefined4 *)0x0)) {
    *param_2 = _DAT_ram_9c000228;
    *param_3 = uVar3;
    *param_4 = uVar1;
    *param_5 = uVar2;
  }
  uVar3 = FUN_ram_02e32300();
  *param_1 = uVar3;
  return;
}
