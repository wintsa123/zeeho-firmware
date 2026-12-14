// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de386e，操作全局量 LAB_ram_02de3c00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de3b44
// 地址：0x2de3b44
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02de3b44(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,uint *param_7,undefined4 *param_8,
                int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 2;
  if (*(char *)(param_1 + 200) == '\0') {
    uVar5 = 0;
  }
  iVar1 = FUN_ram_02de386e(param_1);
  if (iVar1 == 0) {
    return 8;
  }
  if (param_9 == 1) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0;
    *param_6 = 0;
    *param_7 = 0;
    *param_8 = 0;
    iVar1 = *param_2;
    if ((iVar1 == 2) || (iVar1 == 4)) {
      *param_3 = 0;
      *param_4 = 3;
      *param_5 = 0;
      *param_6 = 2;
      *param_7 = 0;
      *param_8 = 0;
      return 0;
    }
    if (iVar1 == 0) {
      *param_3 = 0;
      *param_4 = 0;
      *param_5 = 0;
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 0;
      return 0;
    }
    *param_3 = 0;
    *param_4 = 3;
    *param_5 = 0;
    *param_6 = 2;
LAB_ram_02de3c00:
    *param_7 = 0;
  }
  else {
    if (param_9 != 2) {
      return 0xfffffff7;
    }
    if (*(uint *)(param_1 + 0x148) < 16000) {
      iVar1 = 0x4b0;
    }
    else {
      iVar1 = 1000;
    }
    iVar4 = *(int *)(param_1 + 0x154);
    iVar3 = *(int *)(param_1 + 0x150);
    iVar2 = *param_2;
    if (iVar2 == 2) {
      *param_6 = uVar5;
    }
    else {
      if ((iVar2 != 4) && (iVar2 == 0)) {
        *param_6 = 0;
        goto LAB_ram_02de3c00;
      }
      *param_6 = 2;
    }
    *param_7 = (uint)(iVar4 * iVar1) / (uint)(iVar3 * 1000);
  }
  *param_8 = 0;
  return 0;
}
