// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、FUN_00010160，操作全局量 LAB_000115ac、LAB_000115b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000114c8
// 地址：0x114c8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_000114c8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_34;

  uVar3 = param_1[0x56];
  uVar2 = *(uint *)(*param_1 + 0x194);
  if (uVar2 == 0) {
    uVar2 = 60000;
  }
  if (uVar3 == 0) {
    if (param_1[0x52] == 1) {
      local_34 = param_1[0x57];
      uVar7 = 0xffffffff;
    }
    else {
      iVar4 = param_1[0x55];
      uVar7 = __aeabi_uidiv(0xffffffff,iVar4);
      local_34 = __aeabi_uidiv(param_1[0x57],iVar4);
    }
  }
  else {
    uVar7 = 0xffffffff >> (uVar3 & 0xff);
    local_34 = (uint)param_1[0x57] >> (uVar3 & 0xff);
  }
  uVar1 = 0;
  uVar8 = 0;
joined_r0x0001150a:
  do {
    uVar9 = uVar8;
    if (uVar7 == 0) {
LAB_000115ac:
      iVar4 = 0;
      if (uVar9 != 0) {
LAB_000115b2:
        if (uVar9 == 1) {
          param_1[0x58] = 1;
          iVar4 = 1;
        }
        else {
          iVar4 = uVar9 - 1;
        }
        if (uVar3 == 0) {
          if (param_1[0x52] == 1) {
            iVar4 = iVar4 + 1;
          }
          else {
            iVar4 = param_1[0x55] * iVar4;
          }
          return iVar4;
        }
        iVar4 = iVar4 << (uVar3 & 0xff);
      }
      return iVar4;
    }
    if (uVar7 - 1 < uVar9) goto LAB_000115b2;
    iVar4 = param_1[0x52];
    uVar11 = 1;
    uVar6 = uVar1;
    uVar10 = 0;
    while( true ) {
      uVar5 = uVar11;
      uVar8 = uVar9 + uVar5;
      if (iVar4 == 1) {
        if (param_1[0xb0] == 0) {
          uVar1 = uVar8 * 0xfa;
        }
        else {
          uVar1 = param_1[0xb0] * uVar8 + param_1[0xb1];
        }
        if (uVar1 < 1000) {
          uVar1 = 1000;
        }
      }
      else {
        uVar1 = FUN_00010160(param_1,param_2,uVar8);
      }
      if ((uVar2 < uVar1 && local_34 < uVar8) || (uVar1 < uVar6)) break;
      uVar11 = uVar5 * 2;
      if ((uVar7 < uVar11 || uVar11 == 0) || (uVar7 + uVar5 * -2 < uVar9)) goto joined_r0x0001150a;
      uVar6 = uVar1;
      uVar10 = uVar5;
    }
    uVar9 = uVar9 + uVar10;
    uVar1 = uVar6;
    uVar8 = uVar9;
    if (uVar10 == 0) goto LAB_000115ac;
  } while( true );
}
