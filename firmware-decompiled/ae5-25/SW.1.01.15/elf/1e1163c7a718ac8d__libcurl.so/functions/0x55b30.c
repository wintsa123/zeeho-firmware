// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00055af0、FUN_00049440，操作全局量 LAB_00055c32、DAT_00076d40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055b30
// 地址：0x55b30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00055b30(undefined4 *param_1,undefined4 param_2,int param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  undefined *puVar3;
  char *__s2;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  char *local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_30;
  undefined4 uStack_2c;

  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  iVar9 = param_1[2];
  iVar7 = *(int *)param_1[1];
  uVar10 = *(undefined4 *)(iVar9 + 0x18);
  *(undefined4 *)(iVar9 + 0x18) = param_2;
  iVar7 = (**(code **)(iVar7 + 0x10))();
  if ((iVar7 != 0) || (*param_4 == '\0')) goto LAB_00055c32;
  puVar3 = (undefined *)*param_1;
  iVar6 = param_1[2];
  *param_4 = '\0';
  iVar4 = param_1[3];
  if (puVar3 == &DAT_00076d40) {
    local_48 = *(char **)(iVar4 + 0x94);
    local_40 = *(char **)(iVar4 + 0x98);
    local_44 = *(undefined4 *)(iVar4 + 0x9c);
  }
  else {
    local_48 = *(char **)(iVar4 + 0x4c);
    local_40 = *(char **)(iVar4 + 0x50);
    local_44 = *(undefined4 *)(iVar4 + 0x300);
  }
  if ((local_48 != (char *)0x0) &&
     ((__s2 = *(char **)(iVar6 + 8), __s2 == (char *)0x0 ||
      (iVar4 = strcmp(local_48,__s2), iVar4 != 0)))) {
    pcVar1 = *(char **)(iVar6 + 0xc);
    if (__s2 != pcVar1) {
      (*DAT_00075874)();
      pcVar1 = *(char **)(iVar6 + 8);
    }
    (*DAT_00075874)(pcVar1);
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    iVar4 = (*DAT_0007587c)(local_48);
    *(int *)(iVar6 + 8) = iVar4;
    if (iVar4 == 0) {
      uVar5 = 0;
      if (*(int *)(iVar6 + 0xc) != 0) {
        (*DAT_00075874)();
        uVar5 = *(undefined4 *)(iVar6 + 8);
      }
      (*DAT_00075874)(uVar5);
LAB_00055c28:
      *(undefined4 *)(iVar6 + 8) = 0;
      *(undefined4 *)(iVar6 + 0xc) = 0;
      iVar7 = 0x1b;
      goto LAB_00055c32;
    }
    if ((local_40 == (char *)0x0) || (iVar2 = strcmp(local_48,local_40), iVar2 == 0)) {
      *(int *)(iVar6 + 0xc) = iVar4;
    }
    else {
      iVar4 = (*DAT_0007587c)(local_40);
      *(int *)(iVar6 + 0xc) = iVar4;
      if (iVar4 == 0) {
        uVar5 = 0;
        if (*(int *)(iVar6 + 8) != 0) {
          (*DAT_00075874)();
          uVar5 = *(undefined4 *)(iVar6 + 8);
        }
        (*DAT_00075874)(uVar5);
        goto LAB_00055c28;
      }
    }
  }
  *(undefined4 *)(iVar6 + 0x24) = local_44;
  if (param_3 == 0) {
    iVar4 = FUN_00055af0(param_2);
    if (iVar4 == 0) {
      iVar7 = 0x23;
      goto LAB_00055c32;
    }
    iVar4 = (**(code **)(DAT_00076d34 + 0x34))(param_1,param_2,param_4);
  }
  else {
    puVar8 = (undefined4 *)param_1[2];
    iVar4 = FUN_00055af0(param_2);
    if (iVar4 == 0) {
      iVar7 = 0x23;
      *param_4 = '\0';
      goto LAB_00055c32;
    }
    *puVar8 = 1;
    iVar4 = (**(code **)(DAT_00076d34 + 0x30))(param_1,param_2);
    *param_4 = iVar4 == 0;
  }
  if (iVar4 == 0) {
    if (*param_4 != '\0') {
      *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
      FUN_00049440(&local_30);
      *(undefined4 *)(iVar9 + 0x1c) = local_30;
      *(undefined4 *)(iVar9 + 0x20) = uStack_2c;
      iVar7 = iVar4;
    }
  }
  else {
    iVar7 = iVar4;
  }
LAB_00055c32:
  *(undefined4 *)(param_1[2] + 0x18) = uVar10;
  return iVar7;
}
