// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4814、FUN_0009f008，操作全局量 LAB_0009f0d0、LAB_0009f0e4，根据条件分支处理，返回处理结果。
// 名称：FUN_0009f0b8
// 地址：0x9f0b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009f0b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_14 [2];

  if (param_1 < 1) {
    if (param_1 != 0) {
      if (param_2 < 1) {
        if (param_2 == 0) {
          iVar1 = -0x2000000;
          local_14[0] = param_2;
          goto LAB_0009f0d0;
        }
        iVar1 = FUN_000a4814(-param_1,-param_2,local_14);
      }
      else {
        iVar1 = FUN_000a4814(-param_1,param_2,local_14);
        iVar1 = -iVar1;
      }
      goto LAB_0009f0e4;
    }
    iVar1 = 0;
    local_14[0] = 0;
  }
  else {
    if (param_2 < 1) {
      if (param_2 == 0) {
        iVar1 = 0x1ffffff;
        local_14[0] = param_2;
        goto LAB_0009f0d0;
      }
      iVar1 = FUN_000a4814(param_1,-param_2,local_14);
      iVar1 = -iVar1;
    }
    else {
      iVar1 = FUN_000a4814(param_1,param_2,local_14);
    }
LAB_0009f0e4:
    if (6 < local_14[0]) {
      if (0x18 < local_14[0]) {
        local_14[0] = 0x19;
      }
      if (iVar1 < 1) {
        iVar2 = 0;
        if (iVar1 != 0) {
          iVar2 = -*(int *)(&DAT_000d0fb4 + (local_14[0] + -7) * 4) >> 1;
        }
      }
      else {
        iVar2 = *(int *)(&DAT_000d0fb4 + (local_14[0] + -7) * 4) >> 1;
      }
      goto joined_r0x0009f0d8;
    }
    uVar3 = 6 - local_14[0];
    if (0x1e < (int)uVar3) {
      uVar3 = 0x1f;
    }
    iVar1 = iVar1 >> (uVar3 & 0xff);
  }
LAB_0009f0d0:
  iVar2 = FUN_0009f008(iVar1);
  iVar2 = iVar2 >> 1;
joined_r0x0009f0d8:
  if (param_2 < 1) {
    if (param_2 != 0) {
      if (param_1 < 0) {
        iVar2 = iVar2 + -0x6487ed51;
      }
      else {
        iVar2 = iVar2 + 0x6487ed51;
      }
      return iVar2;
    }
    if (param_1 < 1) {
      if (param_1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = -0x3243f6a9;
      }
      return iVar1;
    }
    iVar2 = 0x3243f6a9;
  }
  return iVar2;
}
