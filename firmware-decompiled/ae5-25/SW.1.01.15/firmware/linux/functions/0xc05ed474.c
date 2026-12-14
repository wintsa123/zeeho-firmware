// 功能：实现 I2C_RDWR ioctl：从用户态复制 i2c_rdwr_ioctl_data 与消息数组，逐条为读写消息分配或复制缓冲，调用 i2c_transfer 后把读回数据拷回用户态并释放资源。
// 名称：i2cdev_ioctl_rdwr
// 地址：0xc05ed474
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * i2cdev_ioctl_rdwr(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint uStack_28;
  undefined4 uStack_24;

  puVar5 = &uStack_28;
  uVar11 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar11) {
    uVar11 = 0;
  }
  if (uVar11 == 0) {
    iVar2 = arm_copy_from_user(&uStack_28,param_2,8);
    puVar5 = (uint *)((int)register0x00000054 + (-0x20 - iVar2));
    if (iVar2 == 0) {
      if (0x2a < uStack_24) {
        return &DAT_ffffffea;
      }
      pbVar3 = (byte *)memdup_user(uStack_28,uStack_24 * 0xc);
      if ((byte *)0xfffff000 < pbVar3) {
        return pbVar3;
      }
      iVar2 = __kmalloc(uStack_24 << 2,0x24000c0);
      if (iVar2 == 0) {
        kfree(pbVar3);
        return &DAT_fffffff4;
      }
      puVar15 = (undefined4 *)(iVar2 + -4);
      pbVar13 = pbVar3;
      uVar11 = 0;
      if (uStack_24 == 0) {
        pbVar6 = (byte *)i2c_transfer(*(undefined4 *)(param_1 + 0x18),pbVar3);
      }
      else {
        while (*(ushort *)(pbVar13 + 4) < 0x2001) {
          uVar4 = *(undefined4 *)(pbVar13 + 8);
          puVar15 = puVar15 + 1;
          *puVar15 = uVar4;
          pbVar6 = (byte *)memdup_user(uVar4,*(undefined2 *)(pbVar13 + 4));
          *(byte **)(pbVar13 + 8) = pbVar6;
          if ((byte *)0xfffff000 < pbVar6) {
            if (-1 < (int)pbVar6) {
              uVar18 = i2c_transfer(*(undefined4 *)(param_1 + 0x18),pbVar3,uStack_24);
              pbVar6 = (byte *)uVar18;
              bVar17 = uVar11 != 0;
              uVar11 = uVar11 - 1;
              if (bVar17) {
LAB_c05ed54e:
                pbVar13 = pbVar3 + uVar11 * 0xc;
                do {
                  if (((int)uVar18 < 0) || (-1 < (int)((uint)*(ushort *)(pbVar13 + 2) << 0x1f))) {
                    uVar4 = *(undefined4 *)(pbVar13 + 8);
                  }
                  else {
                    uVar12 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
                    uVar16 = *(uint *)(iVar2 + uVar11 * 4);
                    uVar10 = (uint)*(ushort *)(pbVar13 + 4);
                    uVar4 = *(undefined4 *)(pbVar13 + 8);
                    uVar7 = uVar16 + uVar10;
                    uVar8 = uVar7;
                    if (!CARRY4(uVar16,uVar10)) {
                      uVar8 = (uVar7 - uVar12) - 1;
                    }
                    uVar19 = CONCAT44(uVar8,uVar10);
                    if (!CARRY4(uVar16,uVar10) && uVar7 <= uVar12) {
                      uVar12 = 0;
                    }
                    if (uVar12 == 0) {
                      uVar19 = arm_copy_to_user(uVar16,uVar4);
                      uVar4 = *(undefined4 *)(pbVar13 + 8);
                    }
                    uVar9 = (undefined4)((ulonglong)uVar19 >> 0x20);
                    uVar18 = CONCAT44(uVar9,(int)uVar18);
                    if ((int)uVar19 != 0) {
                      uVar18 = CONCAT44(uVar9,0xfffffff2);
                    }
                  }
                  pbVar6 = (byte *)uVar18;
                  kfree(uVar4,(int)((ulonglong)uVar18 >> 0x20));
                  uVar18 = CONCAT44(extraout_r1,pbVar6);
                  pbVar13 = pbVar13 + -0xc;
                  bVar17 = 0 < (int)uVar11;
                  uVar11 = uVar11 - 1;
                } while (bVar17);
              }
              goto LAB_c05ed5d2;
            }
            goto LAB_c05ed5ba;
          }
          if ((int)((uint)*(ushort *)(pbVar13 + 2) << 0x15) < 0) {
            if ((int)((uint)*(ushort *)(pbVar13 + 2) << 0x1f) < 0) {
              bVar1 = *pbVar6;
              if ((bVar1 != 0) && ((ushort)(bVar1 + 0x20) <= *(ushort *)(pbVar13 + 4))) {
                *(ushort *)(pbVar13 + 4) = (ushort)bVar1;
                goto LAB_c05ed50e;
              }
            }
            uVar11 = uVar11 + 1;
            pbVar6 = &DAT_ffffffea;
            goto LAB_c05ed5bc;
          }
LAB_c05ed50e:
          pbVar13 = pbVar13 + 0xc;
          if (uStack_24 <= uVar11 + 1) {
            uVar18 = i2c_transfer(*(undefined4 *)(param_1 + 0x18),pbVar3);
            goto LAB_c05ed54e;
          }
          uVar11 = uVar11 + 1;
        }
        pbVar6 = &DAT_ffffffea;
LAB_c05ed5ba:
        if (uVar11 != 0) {
LAB_c05ed5bc:
          iVar14 = 0;
          pbVar13 = pbVar3;
          do {
            iVar14 = iVar14 + 1;
            kfree(*(undefined4 *)(pbVar13 + 8));
            pbVar13 = pbVar13 + 0xc;
          } while (iVar14 < (int)uVar11);
        }
      }
LAB_c05ed5d2:
      kfree(iVar2);
      kfree(pbVar3);
      return pbVar6;
    }
  }
  else {
    iVar2 = 8;
  }
  __memzero(puVar5,iVar2);
  return (byte *)0xfffffff2;
}
