// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e05a26，操作全局量 LAB_ram_02e05b20、LAB_ram_02e05b18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e05a44
// 地址：0x2e05a44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e05a44(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
                undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,int param_9)

{
  undefined4 uVar1;
  uint uVar2;
  char local_31;

  local_31 = '\x01';
  FUN_ram_02e05a26(param_1,&local_31);
  if ((local_31 == '\0') && (2 < *param_2)) {
    return 8;
  }
  if (param_9 != 1) {
    return 0xfffffff7;
  }
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (*(int *)(param_1 + 0x250) == 0) {
    uVar1 = 0;
    if (2 < *param_2) {
      *param_2 = 2;
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = *param_2;
  if (uVar2 == 2) {
    if (*(int *)(param_1 + 0x134) == 1) {
      *param_6 = 0;
      *param_7 = 1;
      goto LAB_ram_02e05b20;
    }
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0x6000000;
    *param_6 = 2;
  }
  else if (uVar2 == 4) {
    if (*(int *)(param_1 + 0x134) == 1) goto LAB_ram_02e05b18;
    *param_3 = 0x20;
    *param_4 = *param_2 >> 1;
    *param_5 = 0x6000000;
    *param_6 = 2;
  }
  else {
    if (uVar2 == 0) {
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0;
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 0;
      return uVar1;
    }
    if (*(int *)(param_1 + 0x134) == 1) {
LAB_ram_02e05b18:
      *param_6 = 2;
      *param_7 = 1;
      goto LAB_ram_02e05b20;
    }
    *param_3 = 0;
    *param_4 = 7;
    *param_5 = 0x6000000;
    *param_6 = 2;
  }
  *param_7 = 0;
LAB_ram_02e05b20:
  *param_8 = 0;
  return uVar1;
}
