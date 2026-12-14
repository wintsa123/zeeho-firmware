// 功能：处理键盘表与键串 ioctl（KB_ENTRIES 等）：校验 manage 权限，拷贝用户数据，按表项读写键码并遍历 input handler 更新扫描码映射。
// 名称：vt_do_kdsk_ioctl
// 地址：0xc055dd74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vt_do_kdsk_ioctl(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  short *psVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined1 auStack_20 [4];
  byte bStack_1c;
  byte bStack_1b;
  undefined2 uStack_1a;

  uVar7 = *(uint *)(((uint)auStack_20 & 0xffffe000) + 8);
  if (param_2 < 0xfffffffc && param_2 + 4 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    iVar1 = arm_copy_from_user(&bStack_1c);
    pbVar4 = auStack_20 + (8 - iVar1);
    if (iVar1 == 0) {
      iVar1 = capable(0x1a);
      if (iVar1 == 0) {
        if (param_1 != 0x4b46) {
          if (param_1 == 0x4b47) {
            return 0xffffffff;
          }
          return 0;
        }
      }
      else if (param_1 != 0x4b46) {
        if (param_1 != 0x4b47) {
          return 0;
        }
        if (param_3 == 0) {
          return 0xffffffff;
        }
        if ((bStack_1b == 0) && (uStack_1a == 0x27f)) {
          disableIRQinterrupts();
          uVar7 = (uint)bStack_1c;
          psVar5 = (short *)(&DAT_c081f990)[uVar7];
          if (uVar7 == 0 || psVar5 == (short *)0x0) {
            return 0;
          }
          (&DAT_c081f990)[uVar7] = 0;
          if (*psVar5 == -0xd82) {
            kfree(psVar5);
            DAT_c081f98c = DAT_c081f98c - 1;
            return 0;
          }
          return 0;
        }
        if (uStack_1a < 0xf00) {
          if (*(int *)(&DAT_c06ed2d0 + (uint)(uStack_1a >> 8) * 4) < (int)(uint)(byte)uStack_1a) {
            return 0xffffffea;
          }
        }
        else if (((&DAT_c084833f)[param_4 * 5] & 0x70) != 0x30) {
          return 0xffffffea;
        }
        if (bStack_1b == 0) {
          return 0;
        }
        puVar2 = (undefined2 *)kmem_cache_alloc(_DAT_c08424b8,0x24000c0);
        if (puVar2 == (undefined2 *)0x0) {
          return 0xfffffff4;
        }
        disableIRQinterrupts();
        uVar7 = (uint)bStack_1c;
        puVar9 = (undefined2 *)(&DAT_c081f990)[uVar7];
        if (puVar9 == (undefined2 *)0x0) {
          if (0xff < DAT_c081f98c) {
            iVar1 = capable(0x18);
            if (iVar1 == 0) {
              kfree(puVar2);
              return 0xffffffff;
            }
            uVar7 = (uint)bStack_1c;
          }
          (&DAT_c081f990)[uVar7] = puVar2;
          *puVar2 = 0xf27e;
          puVar9 = puVar2;
          do {
            puVar9 = puVar9 + 1;
            *puVar9 = 0xf200;
          } while (puVar2 + 0xff != puVar9);
          DAT_c081f98c = DAT_c081f98c + 1;
        }
        else {
          kfree();
          puVar2 = puVar9;
        }
        uVar7 = (uint)bStack_1b;
        uVar8 = (ushort)puVar2[uVar7] ^ 0xf000;
        if (uStack_1a != uVar8) {
          if (uStack_1a == 0x20f || (ushort)puVar2[uVar7] == 0xf20f) {
            iVar1 = capable(0x15);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            uVar7 = (uint)bStack_1b;
          }
          puVar2[uVar7] = uStack_1a ^ 0xf000;
          if ((bStack_1c == 0) && ((uVar8 >> 8 == 7 || (uStack_1a >> 8 == 7)))) {
            do_compute_shiftstate();
          }
        }
        return 0;
      }
      disableIRQinterrupts();
      if ((&DAT_c081f990)[bStack_1c] == 0) {
        uVar6 = 0x27f;
        if (bStack_1b != 0) {
          uVar6 = 0x200;
        }
      }
      else {
        uVar6 = *(ushort *)((&DAT_c081f990)[bStack_1c] + (uint)bStack_1b * 2) ^ 0xf000;
        if ((((&DAT_c084833f)[param_4 * 5] & 0x70) != 0x30) && (0xeff < uVar6)) {
          uVar6 = 0x200;
        }
      }
      uVar3 = __put_user_2(param_2 + 2,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1,uVar6);
      return uVar3;
    }
  }
  else {
    pbVar4 = &bStack_1c;
    iVar1 = 4;
  }
  __memzero(pbVar4,iVar1);
  return 0xfffffff2;
}
