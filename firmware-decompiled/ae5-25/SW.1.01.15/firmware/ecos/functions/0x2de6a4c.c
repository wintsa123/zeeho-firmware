// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de6a2e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6a4c
// 地址：0x2de6a4c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de6a4c(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,
                    undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
                    int param_9)

{
  int iVar1;
  undefined8 uVar2;
  char local_31;

  if ((*(char *)(param_1 + 0xc9) == '\0') && (2 < *param_2)) {
    return 8;
  }
  local_31 = '\x01';
  FUN_ram_02de6a2e(param_1,&local_31);
  if (local_31 == '\0') {
    iVar1 = 0;
    if (2 < *param_2) {
      *param_2 = 2;
      iVar1 = 8;
    }
  }
  else {
    iVar1 = 0;
  }
  if (param_9 == 1) {
    *param_3 = 0;
    *param_4 = 0;
    *param_5 = 0x6000000;
    *param_6 = 2;
    *param_7 = 0;
    *param_8 = 0;
    if (2 < *param_2) {
      *param_3 = 0x20;
      *param_4 = 2;
    }
    if (4 < *param_2) {
      *param_3 = 0;
      *param_4 = 7;
    }
    if (8 < *param_2) {
      *param_3 = 0;
      *param_4 = 7;
    }
    if (iVar1 == 0) {
      uVar2 = (**(code **)(param_1 + 0x30))
                        (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
      *(undefined8 *)(param_1 + 0x2b0) = uVar2;
    }
  }
  else {
    iVar1 = -9;
  }
  return iVar1;
}
