// 功能：I2C 传输内部实现：依据适配器 quirk 限制校验每条消息长度与消息数量，发现越界调用 i2c_quirk_error 报告，校验通过后经算法回调执行 master_xfer。
// 名称：__i2c_transfer
// 地址：0xc05ec0dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int __i2c_transfer(int param_1,short *param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  short *psVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;

  puVar8 = *(uint **)(param_1 + 0x1c8);
  if (puVar8 == (uint *)0x0) goto code_r0xc05ec16c;
  uVar9 = *puVar8;
  uVar6 = puVar8[2];
  if ((uVar9 & 1) == 0) {
    iVar5 = 0;
    if (uVar6 != 0) {
      iVar5 = 1;
    }
LAB_c05ec108:
    if (param_3 <= (int)uVar6) {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      if (param_3 < 1) goto code_r0xc05ec16c;
      bVar3 = true;
LAB_c05ec122:
      iVar5 = 0;
      psVar4 = param_2;
      do {
        iVar5 = iVar5 + 1;
        uVar2 = psVar4[2];
        if ((int)((uint)(ushort)psVar4[1] << 0x1f) < 0) {
          if ((bVar3) &&
             (uVar1 = *(ushort *)((int)puVar8 + 0xe),
             (uVar1 == 0 || uVar1 <= uVar2) && (uVar1 != 0 && uVar2 != uVar1))) goto LAB_c05ec154;
        }
        else if ((bVar3) && ((ushort)puVar8[3] != 0 && (ushort)puVar8[3] < uVar2)) {
LAB_c05ec154:
          iVar5 = i2c_quirk_error(param_1,psVar4,"msg too long",iVar5,param_4);
          goto joined_r0xc05ec204;
        }
        psVar4 = psVar4 + 6;
      } while (iVar5 < param_3);
      goto code_r0xc05ec16c;
    }
    iVar5 = i2c_quirk_error(param_1,param_2,"too many messages",iVar5,param_4);
  }
  else {
    if (param_3 != 2) {
      iVar5 = 1;
      uVar6 = 2;
      goto LAB_c05ec108;
    }
    if (((uVar9 & 2) != 0) && ((int)((uint)(ushort)param_2[1] << 0x1f) < 0)) {
      iVar5 = i2c_quirk_error(param_1,param_2,"1st comb msg must be write",(uint)(ushort)param_2[1],
                              param_4);
      if (iVar5 != 0) {
        return -0x5f;
      }
      goto code_r0xc05ec16c;
    }
    if (((uVar9 & 4) == 0) || ((int)((uint)(ushort)param_2[7] << 0x1f) < 0)) {
      if (((uVar9 & 8) != 0) && (*param_2 != param_2[6])) {
        iVar5 = i2c_quirk_error(param_1,param_2,"comb msg only to same addr",param_2[6],param_4);
        goto joined_r0xc05ec204;
      }
      uVar2 = (ushort)puVar8[4];
      if ((uVar2 != 0) && (uVar2 < (ushort)param_2[2])) {
        iVar5 = i2c_quirk_error(param_1,param_2,"msg too long",uVar2,param_4);
        goto joined_r0xc05ec204;
      }
      bVar3 = false;
      if (*(ushort *)((int)puVar8 + 0x12) != 0) {
        if (*(ushort *)((int)puVar8 + 0x12) < (ushort)param_2[8]) {
          iVar5 = i2c_quirk_error(param_1,param_2 + 6,"msg too long",param_2[8],param_4);
          goto joined_r0xc05ec204;
        }
        bVar3 = false;
      }
      goto LAB_c05ec122;
    }
    iVar5 = i2c_quirk_error(param_1,param_2 + 6,"2nd comb msg must be read",(uint)(ushort)param_2[7]
                            ,param_4);
  }
joined_r0xc05ec204:
  if (iVar5 != 0) {
    return -0x5f;
  }
code_r0xc05ec16c:
  if (*(int *)(param_1 + 0x30) < 0) {
    iVar5 = 0;
  }
  else {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      iVar5 = (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      if (iVar5 != -0xb) {
        return iVar5;
      }
      if (*(int *)(param_1 + 0x2c) < 0) {
        return -0xb;
      }
      iVar5 = -0xb;
    } while (iVar7 <= *(int *)(param_1 + 0x30));
  }
  return iVar5;
}
