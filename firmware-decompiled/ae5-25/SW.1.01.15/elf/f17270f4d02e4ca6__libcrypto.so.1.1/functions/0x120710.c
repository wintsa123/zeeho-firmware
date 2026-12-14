// 功能：实现 OPENSSL_gmtime_diff：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xe10、0x15180、0x1a2c，返回处理结果。
// 名称：OPENSSL_gmtime_diff
// 地址：0x120710
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OPENSSL_gmtime_diff(uint *param_1,uint *param_2,int *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_2c;

  iVar3 = param_3[2] * 0xe10 + param_3[1] * 0x3c + *param_3;
  if (iVar3 < 0x15180) {
    if (iVar3 < 0) {
      iVar3 = iVar3 + 0x15180;
      iVar6 = -1;
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    iVar6 = 1;
    iVar3 = iVar3 + -0x15180;
  }
  iVar4 = param_3[4] + -0xd;
  iVar5 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0xc + iVar5;
  iVar9 = iVar4 - iVar5;
  uVar8 = (param_3[5] + 0x1a2c + iVar9) * 0x5b5;
  uVar2 = ((param_3[5] + 0x1a90 + iVar9) / 100) * 3;
  uVar1 = uVar8 & ~((int)uVar8 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar1 = uVar8 + 3;
  }
  uVar8 = uVar2 & ~((int)uVar2 >> 0x20);
  if ((int)uVar2 < 0) {
    uVar8 = uVar2 + 3;
  }
  iVar6 = (((((iVar5 - iVar4) * 0xc + param_3[4] + -1) * 0x16f) / 0xc + ((int)uVar1 >> 2)) -
          ((int)uVar8 >> 2)) + param_3[3] + -0x7d4b + iVar6;
  if (-1 < iVar6) {
    iVar4 = param_4[2] * 0xe10 + param_4[1] * 0x3c + *param_4;
    if (iVar4 < 0x15180) {
      if (iVar4 < 0) {
        iVar4 = iVar4 + 0x15180;
        local_2c = -1;
      }
      else {
        local_2c = 0;
      }
    }
    else {
      iVar4 = iVar4 + -0x15180;
      local_2c = 1;
    }
    iVar9 = param_4[4] + -0xd;
    iVar5 = iVar9 >> 0x1f;
    iVar9 = iVar9 / 0xc + iVar5;
    iVar7 = iVar9 - iVar5;
    uVar8 = (iVar7 + param_4[5] + 0x1a2c) * 0x5b5;
    uVar2 = ((param_4[5] + 0x1a90 + iVar7) / 100) * 3;
    uVar1 = uVar8 & ~((int)uVar8 >> 0x20);
    if ((int)uVar8 < 0) {
      uVar1 = uVar8 + 3;
    }
    uVar8 = uVar2 & ~((int)uVar2 >> 0x20);
    if ((int)uVar2 < 0) {
      uVar8 = uVar2 + 3;
    }
    local_2c = param_4[3] +
               (((((iVar5 - iVar9) * 0xc + param_4[4] + -1) * 0x16f) / 0xc + ((int)uVar1 >> 2)) -
               ((int)uVar8 >> 2)) + -0x7d4b + local_2c;
    if (-1 < local_2c) {
      uVar8 = iVar4 - iVar3;
      uVar1 = local_2c - iVar6;
      uVar2 = uVar8 >> 0x1f;
      if ((int)uVar1 < 1) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (((uint)(0 < (int)uVar8) & uVar1 >> 0x1f) != 0) {
          uVar1 = uVar1 + 1;
          uVar8 = uVar8 - 0x15180;
        }
      }
      else {
        uVar1 = uVar1 - 1;
        uVar8 = uVar8 + 0x15180;
      }
      if (param_1 != (uint *)0x0) {
        *param_1 = uVar1;
      }
      if (param_2 == (uint *)0x0) {
        return 1;
      }
      *param_2 = uVar8;
      return 1;
    }
  }
  return 0;
}
