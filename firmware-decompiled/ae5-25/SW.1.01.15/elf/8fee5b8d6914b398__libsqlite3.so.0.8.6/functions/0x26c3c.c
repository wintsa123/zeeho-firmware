// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026800、FUN_00026c14，操作全局量 LAB_00026d22、LAB_00026cca，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026c3c
// 地址：0x26c3c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00026c3c(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_2c [2];

  iVar3 = *param_2;
  param_2[1] = param_1;
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      if (param_3 == 2) {
        uVar1 = FUN_00026800(param_2[3] + iVar5 * -0x38 + iVar3 * 0x38 + -0x38);
      }
      else {
        uVar1 = FUN_00026c14(iVar5 * 0x38 + param_2[3],0);
      }
      if (uVar1 != 0) {
        return uVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar3 != iVar5);
    iVar3 = *param_2;
  }
  iVar5 = iVar3 + -1;
  if (iVar5 < 1) {
LAB_00026d22:
    return (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0xb);
  }
  do {
    if (iVar5 < iVar3 / 2) {
      iVar3 = *(int *)(param_2[2] + iVar5 * 8);
      iVar6 = *(int *)(param_2[2] + iVar5 * 8 + 4);
    }
    else {
      iVar3 = (iVar5 - iVar3 / 2) * 2;
      iVar6 = iVar3 + 1;
    }
    iVar2 = iVar3 * 0x38 + param_2[3];
    iVar4 = iVar6 * 0x38 + param_2[3];
    if (*(int *)(iVar2 + 0x18) == 0) {
LAB_00026cca:
      *(int *)(param_2[2] + iVar5 * 4) = iVar6;
    }
    else {
      if (*(int *)(iVar4 + 0x18) != 0) {
        local_2c[0] = 0;
        iVar2 = (**(code **)(param_2[1] + 0x20))
                          (param_2[1],local_2c,*(undefined4 *)(iVar2 + 0x20),
                           *(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar4 + 0x20),
                           *(undefined4 *)(iVar4 + 0x14));
        if (iVar2 < 1) {
          iVar6 = iVar3;
        }
        goto LAB_00026cca;
      }
      *(int *)(param_2[2] + iVar5 * 4) = iVar3;
    }
    if (iVar5 == 1) goto LAB_00026d22;
    iVar5 = iVar5 + -1;
    iVar3 = *param_2;
  } while( true );
}
