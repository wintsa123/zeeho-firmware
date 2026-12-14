// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b63324、FUN_41b62fca、FUN_41b62efc、FUN_41b62fd8、FUN_41b65bcc，操作全局量 LAB_41b64c3e、LAB_41b64d34，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b64a14
// 地址：0x41b64a14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b64a14(float param_1,float param_2,float param_3,float param_4,int param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44 [2];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  local_50 = param_4;
  local_4c = param_3;
  local_48 = param_2;
  local_44[0] = param_1;
  iVar2 = FUN_41b63324(param_5,local_44,&local_48,&local_4c,&local_50);
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = *(int *)(param_5 + 0x868);
  if (*(char *)(param_5 + 0x50) == '\0') {
    local_38 = 0;
  }
  else {
    local_38 = 0x1f;
  }
  iVar7 = (int)(longlong)(local_44[0] * 64.0);
  local_34 = iVar7 + local_38;
  iVar8 = (int)(longlong)(local_48 * 64.0);
  local_30 = iVar8 + local_38;
  iVar4 = (int)(longlong)(local_4c * 64.0);
  local_3c = iVar4 + local_38;
  local_58 = *(int *)(param_5 + 0x86c);
  iVar11 = iVar4 - iVar7;
  if (iVar11 < 0) {
    iVar11 = -iVar11;
  }
  iVar5 = (int)(longlong)(local_50 * 64.0);
  iVar9 = iVar5 - iVar8;
  local_38 = local_38 + iVar5;
  if (iVar9 < 0) {
    iVar9 = -iVar9;
  }
  if (iVar9 <= iVar11) {
    if (iVar7 == iVar4) {
      return 1;
    }
    if (iVar7 <= iVar4) {
      uVar10 = 4;
      iVar8 = local_34;
      iVar11 = local_30;
      local_34 = local_3c;
      local_30 = local_38;
    }
    else {
      param_6 = FUN_41b62fca(param_6);
      uVar10 = 8;
      iVar8 = local_3c;
      iVar11 = local_38;
    }
    local_38 = iVar11;
    local_3c = iVar8;
    bVar1 = iVar7 > iVar4;
    iVar7 = local_38 << 10;
    uVar3 = FUN_41b62efc(local_30 - local_38,local_34 - local_3c);
    if ((*(uint *)(param_5 + 0x864) ^ 0xc) == uVar10) {
      if (bVar1) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      param_6 = param_6 | uVar6;
    }
    local_2c = iVar7;
    FUN_41b62fd8(param_6,&local_3c,&local_34,&local_2c,uVar3);
    iVar8 = local_34 + 0x20 >> 6;
    iVar7 = (int)(local_3c + 0x20U) >> 6;
    if (iVar8 == iVar7) goto LAB_41b64c3e;
    iVar11 = iVar8 + -1;
    local_2c = local_2c +
               ((int)(uVar3 * (((local_3c + 0x20U & 0xffffffc0) + 0x20) - local_3c)) >> 6);
    local_58 = local_2c >> 0x10;
    iVar4 = (int)(uVar3 * ((iVar8 - iVar7) + -1) + local_2c) >> 0x10;
    if (bVar1) {
      iVar5 = iVar4;
      iVar2 = iVar7;
      iVar9 = iVar11;
    }
    else {
      iVar5 = local_58;
      iVar2 = iVar11;
      iVar9 = iVar7;
      local_58 = iVar4;
    }
    iVar4 = *(int *)(param_5 + 0x868);
    iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    if (-1 < iVar4) {
      if ((iVar4 == iVar9) && (*(int *)(param_5 + 0x86c) == iVar5)) {
        if (bVar1) {
          iVar8 = iVar11;
        }
        else {
          iVar7 = iVar7 + 1;
          uVar6 = uVar3;
LAB_41b64d34:
          local_2c = local_2c + uVar6;
        }
      }
      else if (*(uint *)(param_5 + 0x864) != uVar10) {
        if ((iVar12 < 0x4000) && (*(char *)(param_5 + 0x870) != '\0')) {
          if (iVar4 == iVar9) goto LAB_41b64d7e;
          if (*(int *)(param_5 + 0x86c) == iVar5) goto LAB_41b64d70;
        }
        else {
LAB_41b64d70:
          iVar4 = iVar4 - iVar9;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 2) {
LAB_41b64d7e:
            iVar5 = *(int *)(param_5 + 0x86c) - iVar5;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar5 < 2) goto LAB_41b64d92;
          }
        }
        if (!bVar1) {
          iVar7 = iVar7 + -1;
          uVar6 = -uVar3;
          goto LAB_41b64d34;
        }
        iVar8 = iVar8 + 1;
      }
    }
LAB_41b64d92:
    *(uint *)(param_5 + 0x864) = uVar10;
    *(bool *)(param_5 + 0x870) = iVar12 < 0x4000;
    do {
      iVar4 = iVar7 + 1;
      FUN_41b65bcc(param_5,iVar7,(int)local_2c._2_2_,0xff);
      local_2c = local_2c + uVar3;
      iVar7 = iVar4;
    } while (iVar4 < iVar8);
    goto LAB_41b64c3e;
  }
  if (iVar8 <= iVar5) {
    uVar10 = 1;
    iVar7 = local_34;
    iVar4 = local_30;
    local_34 = local_3c;
    local_30 = local_38;
  }
  else {
    uVar10 = 2;
    param_6 = FUN_41b62fca(param_6);
    iVar7 = local_3c;
    iVar4 = local_38;
  }
  local_38 = iVar4;
  local_3c = iVar7;
  bVar1 = iVar8 > iVar5;
  iVar7 = local_3c << 10;
  uVar3 = FUN_41b62efc(local_34 - local_3c,local_30 - local_38);
  if ((*(uint *)(param_5 + 0x864) ^ 3) == uVar10) {
    if (bVar1) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    param_6 = param_6 | uVar6;
  }
  local_2c = iVar7;
  FUN_41b62fd8(param_6,&local_38,&local_30,&local_2c,uVar3);
  iVar8 = local_30 + 0x20 >> 6;
  iVar7 = (int)(local_38 + 0x20U) >> 6;
  if (iVar8 == iVar7) goto LAB_41b64c3e;
  iVar11 = iVar8 + -1;
  local_2c = local_2c + ((int)(uVar3 * (((local_38 + 0x20U & 0xffffffc0) + 0x20) - local_38)) >> 6);
  iVar2 = local_2c >> 0x10;
  iVar4 = (int)(uVar3 * ((iVar8 - iVar7) + -1) + local_2c) >> 0x10;
  if (bVar1) {
    iVar5 = iVar4;
    iVar4 = iVar11;
    local_58 = iVar7;
  }
  else {
    iVar5 = iVar2;
    iVar2 = iVar4;
    iVar4 = iVar7;
    local_58 = iVar11;
  }
  iVar9 = *(int *)(param_5 + 0x868);
  iVar12 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if (-1 < iVar9) {
    if ((iVar9 == iVar5) && (*(int *)(param_5 + 0x86c) == iVar4)) {
      if (bVar1) {
        iVar8 = iVar11;
      }
      else {
        iVar7 = iVar7 + 1;
        uVar6 = uVar3;
LAB_41b64bc8:
        local_2c = local_2c + uVar6;
      }
    }
    else if (*(uint *)(param_5 + 0x864) != uVar10) {
      if ((iVar12 < 0x4000) && (*(char *)(param_5 + 0x870) != '\0')) {
        if (iVar9 == iVar5) goto LAB_41b64c04;
        if (iVar4 == *(int *)(param_5 + 0x86c)) goto LAB_41b64bf8;
      }
      else {
LAB_41b64bf8:
        iVar9 = iVar9 - iVar5;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 2) {
LAB_41b64c04:
          iVar4 = *(int *)(param_5 + 0x86c) - iVar4;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar4 < 2) goto LAB_41b64c1a;
        }
      }
      if (!bVar1) {
        iVar7 = iVar7 + -1;
        uVar6 = -uVar3;
        goto LAB_41b64bc8;
      }
      iVar8 = iVar8 + 1;
    }
  }
LAB_41b64c1a:
  *(uint *)(param_5 + 0x864) = uVar10;
  *(bool *)(param_5 + 0x870) = iVar12 < 0x4000;
  do {
    iVar4 = iVar7 + 1;
    FUN_41b65bcc(param_5,(int)local_2c._2_2_,iVar7,0xff);
    local_2c = local_2c + uVar3;
    iVar7 = iVar4;
  } while (iVar4 < iVar8);
LAB_41b64c3e:
  *(int *)(param_5 + 0x868) = iVar2;
  *(int *)(param_5 + 0x86c) = local_58;
  return 1;
}
