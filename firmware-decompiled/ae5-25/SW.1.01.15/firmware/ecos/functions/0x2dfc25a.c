// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dfc346、LAB_ram_02dfc316，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7、0x6e0、0x6000000。
// 名称：FUN_ram_02dfc25a
// 地址：0x2dfc25a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dfc25a(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                int param_9)

{
  uint uVar1;
  undefined4 uVar2;

  if (((*(uint *)(param_1 + 0x48) & 0x14) == 0) && (2 < *param_2)) {
    *param_2 = 2;
    return 8;
  }
  uVar2 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar2 = 2;
  }
  if (param_9 != 1) {
    return 0xfffffff7;
  }
  uVar1 = *param_2;
  if (uVar1 == 2) {
    if (*(int *)(param_1 + 0x6e0) == 1) {
      *param_6 = uVar2;
      *param_7 = 1;
      goto LAB_ram_02dfc346;
    }
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0x6000000;
    uVar1 = *(uint *)(param_1 + 0x5e4);
    if ((uVar1 != 0) && (0x32 < (*(int *)(param_1 + 0x5e8) + uVar1 * 2) / uVar1)) {
      *param_3 = 0x20;
      *param_4 = 7;
    }
LAB_ram_02dfc316:
    *param_6 = 2;
LAB_ram_02dfc344:
    *param_7 = 0;
  }
  else {
    if (uVar1 == 4) {
      if (*(int *)(param_1 + 0x6e0) != 1) {
        uVar1 = *(uint *)(param_1 + 0x5e4);
        if ((uVar1 == 0) || (uVar2 = 0, (*(int *)(param_1 + 0x5e8) + uVar1 * 2) / uVar1 < 0x33)) {
          uVar2 = 0x20;
        }
        *param_3 = uVar2;
        *param_4 = 7;
        *param_5 = 0x6000000;
        goto LAB_ram_02dfc316;
      }
    }
    else {
      if (uVar1 == 0) {
        *param_3 = 0;
        *param_4 = 0;
        *param_5 = 0;
        *param_6 = 0;
        *param_7 = 0;
        *param_8 = 0;
        return 0;
      }
      if (*(int *)(param_1 + 0x6e0) != 1) {
        *param_3 = 0;
        *param_4 = 7;
        *param_5 = 0x6000000;
        *param_6 = 2;
        goto LAB_ram_02dfc344;
      }
    }
    *param_6 = 2;
    *param_7 = 1;
  }
LAB_ram_02dfc346:
  *param_8 = 0;
  return 0;
}
