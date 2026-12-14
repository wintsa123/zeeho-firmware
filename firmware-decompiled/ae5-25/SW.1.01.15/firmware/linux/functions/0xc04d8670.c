// 功能：读取指定簇的 FAT 表项：校验访问范围（entry < max_cluster+2），调用 fat_ent_bread 取块并读取下一簇，出错报告 "invalid access to FAT (entry 0x%08x)"。
// 名称：fat_ent_read
// 地址：0xc04d8670
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_ent_read(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;

  iVar1 = *(int *)(param_1 + 0x1c);
  puVar2 = *(undefined4 **)(*(int *)(iVar1 + 600) + 0x98);
  if (((int)param_3 < 2) || (*(uint *)(*(int *)(iVar1 + 600) + 0x1c) <= param_3)) {
    uVar5 = param_2[3];
    param_2[1] = 0;
    if (0 < (int)uVar5) {
      if (param_2[4] != 0) {
        __brelse();
        uVar5 = param_2[3];
      }
      if ((1 < (int)uVar5) && (param_2[5] != 0)) {
        __brelse();
      }
    }
    param_2[3] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[6] = 0;
    __fat_fs_error(iVar1,1,"invalid access to FAT (entry 0x%08x)",param_3);
    return -5;
  }
  *param_2 = param_3;
  param_2[1] = 0;
  (*(code *)*puVar2)(iVar1,param_3,&iStack_2c,&uStack_28);
  uVar5 = param_2[3];
  if (uVar5 == 0) {
    param_2[1] = 0;
  }
  else {
    uVar3 = param_2[4];
    if (iStack_24 == *(int *)(uVar3 + 0x14) && uStack_28 == *(uint *)(uVar3 + 0x10)) {
      iVar4 = *(int *)(*(int *)(iVar1 + 600) + 0x98);
      if (*(char *)(*(int *)(iVar1 + 600) + 9) == '\f') {
        if (iStack_2c + 1U < *(uint *)(iVar1 + 0x10)) {
          if (uVar5 == 2) {
            if (param_2[5] != 0) {
              __brelse();
            }
            param_2[3] = 1;
          }
        }
        else {
          if (uVar5 != 2) goto LAB_c04d86c2;
          if (*(int *)(param_2[5] + 0x14) != iStack_24 + (uint)(0xfffffffe < uStack_28) ||
              *(int *)(param_2[5] + 0x10) != uStack_28 + 1) {
            param_2[1] = 0;
            if (uVar3 != 0) goto LAB_c04d86cc;
            goto LAB_c04d86dc;
          }
        }
      }
      (**(code **)(iVar4 + 4))(param_2,iStack_2c);
      goto LAB_c04d8724;
    }
LAB_c04d86c2:
    param_2[1] = 0;
    if (0 < (int)uVar5) {
      if (uVar3 != 0) {
LAB_c04d86cc:
        __brelse(uVar3);
        uVar5 = param_2[3];
      }
      if (1 < (int)uVar5) {
LAB_c04d86dc:
        if (param_2[5] != 0) {
          __brelse();
        }
      }
    }
  }
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  iVar1 = (*(code *)puVar2[2])(iVar1,param_2,iStack_2c,(code *)puVar2[2],uStack_28,iStack_24);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_c04d8724:
  iVar1 = (*(code *)puVar2[3])(param_2);
  return iVar1;
}
