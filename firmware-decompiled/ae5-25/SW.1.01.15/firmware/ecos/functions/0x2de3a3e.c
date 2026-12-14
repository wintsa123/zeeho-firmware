// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de386e，操作全局量 LAB_ram_02de3a86、LAB_ram_02de3a8a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de3a3e
// 地址：0x2de3a3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de3a3e(int param_1,uint *param_2,undefined4 *param_3,uint *param_4,undefined4 *param_5,
                undefined4 *param_6,uint *param_7,undefined4 *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = 2;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar5 = 0;
  }
  iVar1 = FUN_ram_02de386e(param_1);
  if (iVar1 == 0) {
    if (*param_2 < 5) {
      if (*param_2 < 3) goto LAB_ram_02de3a86;
    }
    else if (param_9 == 1) {
      return 8;
    }
    if (param_9 == 2) {
      return 8;
    }
    if (param_9 != 1) {
      return 0xfffffff7;
    }
LAB_ram_02de3a8a:
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    *param_8 = 0;
    uVar4 = *param_2;
    if (uVar4 == 2) {
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0x6000000;
      *param_6 = 2;
    }
    else {
      if (uVar4 == 4) {
        *param_3 = 0x20;
        uVar4 = *param_2 >> 1;
      }
      else {
        if (uVar4 == 0) {
          *param_3 = 0;
          *param_4 = 0;
          *param_5 = 0;
          *param_6 = 0;
          *param_7 = 0;
          *param_8 = 0;
          return 0;
        }
        *param_3 = 0;
        uVar4 = 7;
      }
      *param_4 = uVar4;
      *param_5 = 0x6000000;
      *param_6 = 2;
    }
  }
  else {
LAB_ram_02de3a86:
    if (param_9 == 1) goto LAB_ram_02de3a8a;
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    if (*(uint *)(param_1 + 0x148) < 16000) {
      iVar1 = 0x4b0;
    }
    else {
      iVar1 = 1000;
    }
    iVar3 = *(int *)(param_1 + 0x154);
    iVar2 = *(int *)(param_1 + 0x150);
    uVar4 = *param_2;
    if (uVar4 == 2) {
      *param_6 = uVar5;
      *param_7 = 0;
      *param_8 = 0x10000001;
      return 0;
    }
    if ((uVar4 == 4) || (uVar4 != 0)) {
      *param_6 = 2;
      *param_7 = (uint)(iVar3 * iVar1) / (uint)(iVar2 * 1000);
      goto LAB_ram_02de3ad8;
    }
    *param_6 = 0;
  }
  *param_7 = 0;
LAB_ram_02de3ad8:
  *param_8 = 0;
  return 0;
}
