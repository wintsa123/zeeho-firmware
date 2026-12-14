// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00042614、FUN_0004264c、FUN_0007d338、FUN_00042724，操作全局量 LAB_00042a4c、LAB_00042a6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000429e0
// 地址：0x429e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000429e0(int param_1,uint param_2,int *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char local_31;
  int local_30;
  uint local_2c [2];

  local_30 = 0;
  if (*(char *)(param_1 + 0x11) == '\0') {
LAB_00042a4c:
    if (param_3 == (int *)0x0) {
      iVar1 = FUN_00042614(param_1,param_2,&local_30,2);
      if (iVar1 == 0) {
        uVar3 = *(undefined4 *)(local_30 + 0x48);
        uVar5 = **(uint **)(local_30 + 0x38);
        *param_4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                   uVar5 >> 0x18;
        FUN_0004264c(uVar3);
        return 0;
      }
      *param_4 = 0;
joined_r0x00042b12:
      if (local_30 != 0) {
        FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
      }
      goto LAB_00042a6e;
    }
    iVar1 = FUN_00042614(param_1,param_2,&local_30,0);
    if (iVar1 == 0) {
      uVar5 = **(uint **)(local_30 + 0x38);
      *param_4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
      *param_3 = local_30;
      return 0;
    }
    *param_4 = 0;
  }
  else {
    iVar1 = FUN_0007d338(DAT_00099410,*(undefined4 *)(param_1 + 0x20));
    uVar5 = param_2;
    do {
      uVar7 = uVar5 + 1;
      if (uVar7 < 2) {
        uVar4 = 0;
      }
      else {
        iVar6 = *(uint *)(param_1 + 0x24) / 5 + 1;
        iVar2 = FUN_0007d338(uVar5 - 1,iVar6);
        iVar6 = iVar6 * iVar2;
        uVar4 = iVar6 + 2;
        if (uVar4 == iVar1 + 1U) {
          uVar4 = iVar6 + 3;
        }
      }
      uVar5 = uVar7;
    } while ((uVar7 == uVar4) || (uVar7 == iVar1 + 1U));
    if (*(uint *)(param_1 + 0x2c) < uVar7) goto LAB_00042a4c;
    iVar1 = FUN_00042724(param_1,uVar7,&local_31,local_2c);
    if (iVar1 == 0) {
      if ((local_31 == '\x04') && (local_2c[0] == param_2)) {
        *param_4 = uVar7;
        if (param_3 != (int *)0x0) {
          *param_3 = local_30;
          return 0;
        }
        if (local_30 == 0) {
          return 0;
        }
        FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
        return 0;
      }
      goto LAB_00042a4c;
    }
    *param_4 = 0;
    if (param_3 == (int *)0x0) goto joined_r0x00042b12;
  }
  *param_3 = local_30;
LAB_00042a6e:
  if (iVar1 == 0x65) {
    return 0;
  }
  return iVar1;
}
