// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de98b0、LAB_ram_02de9928，根据条件分支处理，读写参数对象字段，使用常量 0x434、0xafc、0x6000000。
// 名称：FUN_ram_02de987e
// 地址：0x2de987e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de987e(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
                undefined4 *param_6,uint *param_7,undefined4 *param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 2;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar4 = 0;
  }
  if (*(int *)(param_1 + 0x434) == 0) {
    if (*param_2 < 5) {
      if (*param_2 < 3) goto LAB_ram_02de98b0;
    }
    else if (param_9 == 1) {
      return 8;
    }
    if (param_9 == 2) {
      return 8;
    }
  }
LAB_ram_02de98b0:
  *(undefined4 *)(param_1 + 0xafc) = 0;
  if (param_9 == 1) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    *param_8 = 0;
    uVar1 = *param_2;
    if (uVar1 == 2) {
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0x6000000;
    }
    else {
      if (uVar1 == 4) {
        *param_3 = 0x20;
        uVar1 = *param_2 >> 1;
      }
      else {
        if (uVar1 == 0) {
          *param_3 = 0;
          *param_4 = 0;
          *param_5 = 0;
          goto LAB_ram_02de9928;
        }
        *param_3 = 0;
        uVar1 = 0xe;
      }
      *param_4 = uVar1;
      *param_5 = 0x6000000;
    }
    *param_6 = 2;
    *param_7 = 0;
  }
  else {
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    iVar3 = *(int *)(param_1 + 0x1c4);
    iVar2 = *(int *)(param_1 + 0x1c0);
    uVar1 = *param_2;
    if (uVar1 == 2) {
      *param_6 = uVar4;
      *param_7 = 0;
      *param_8 = 0x10000001;
      return 0;
    }
    if ((uVar1 != 4) && (uVar1 == 0)) {
LAB_ram_02de9928:
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 0;
      return 0;
    }
    *param_6 = 2;
    *param_7 = (uint)(iVar3 * 1000) / (uint)(iVar2 * 1000);
  }
  *param_8 = 0;
  return 0;
}
