// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1adb8、FUN_ram_02d1aff2、FUN_ram_02e6869e、FUN_ram_02d1afbe、FUN_ram_02d1a5dc，使用字符串 "AVD error: ParserThread[%x] can\'t exit "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d823ac
// 地址：0x2d823ac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d823ac(undefined4 *param_1)

{
  undefined4 *puVar1;
  int extraout_a1;
  int iVar2;
  int extraout_a1_00;
  int iVar3;

  if (param_1[8] == 0) {
    FUN_ram_02d1adb8(param_1[5]);
    while (*(char *)(param_1[7] + 0xe0) != '\x02') {
      FUN_ram_02d1aff2(10);
    }
  }
  else {
    puVar1 = (undefined4 *)param_1[7];
    iVar3 = 0;
    *puVar1 = 0;
    puVar1[0x39] = puVar1[0x39] | 1;
    puVar1[0xb] = puVar1[0xb] | 0x8000000;
    FUN_ram_02d1adb8(param_1[5]);
    iVar2 = extraout_a1;
    while (*(char *)(param_1[7] + 0xe0) != '\x04') {
      iVar3 = iVar3 + 0x32;
      FUN_ram_02d1aff2(0x32,iVar2);
      if (iVar3 == 0xbea) {
        FUN_ram_02e6869e("AVD error: ParserThread[%x] can\'t exit\n",*param_1);
        FUN_ram_02d1afbe(param_1[8]);
        break;
      }
      iVar2 = iVar3 / 1000;
      if (iVar3 % 1000 == 0) {
        FUN_ram_02d1adb8(param_1[5]);
        iVar2 = extraout_a1_00;
      }
    }
    param_1[8] = 0;
  }
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[0x2c] != 0) {
      FUN_ram_02d1a5dc();
      param_1[0x2c] = 0;
    }
    if (param_1[5] != 0) {
      FUN_ram_02d1ad52();
      param_1[5] = 0;
    }
  }
  return;
}
