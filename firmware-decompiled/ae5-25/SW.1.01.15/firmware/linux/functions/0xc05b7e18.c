// 功能：功能未能确认；存储卡的读取路径（mmc_ioctl_cdrom_read_audio），调用 arm_copy_from_user、cdrom_read_cdda_old、blk_get_request。
// 名称：mmc_ioctl_cdrom_read_audio
// 地址：0xc05b7e18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint mmc_ioctl_cdrom_read_audio(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  char cStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;

  uVar4 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
  if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(&uStack_38,param_2,0x10);
    puVar5 = (uint *)((int)&uStack_28 - iVar1);
    if (iVar1 == 0) {
      if (cStack_34 == '\x02') {
        uStack_4c = ((short)(ushort)(byte)uStack_38 * 0x3c + (uStack_38 >> 8 & 0xff)) * 0x4b +
                    ((uStack_38 >> 0x10 & 0xff) - 0x96);
      }
      else {
        if (cStack_34 != '\x01') {
          return 0xffffffea;
        }
        uStack_4c = uStack_38;
      }
      if (((int)uStack_4c < 0) || (uStack_48 = uStack_30, 0x4a < uStack_30 - 1)) {
        return 0xffffffea;
      }
      iVar1 = *(int *)(param_1 + 0x48);
      iStack_44 = iStack_2c;
      if (iVar1 == 0) {
LAB_c05b8070:
        uVar4 = cdrom_read_cdda_old(param_1,iStack_44,uStack_4c,uStack_48);
        return uVar4;
      }
      iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 0x20c);
      if (iVar8 == 0) {
        return 0xfffffffa;
      }
      uStack_3c = 0xdee95c4d;
      uStack_40 = 0x24000c0;
LAB_c05b7eac:
      uStack_50 = uStack_48;
      *(undefined1 *)(param_1 + 0x4c) = 0;
      iVar9 = iStack_44;
      uVar4 = uStack_4c;
      iStack_54 = param_1;
      do {
        if (iVar1 == 1) {
          uVar10 = 0x930;
          uVar6 = 1;
        }
        else {
          uVar10 = uStack_50 * 0x930;
          uVar6 = uStack_50;
        }
        if ((uint)(*(int *)(iVar8 + 0x308) * 0x200) < uVar10) {
          uVar6 = (uint)((ulonglong)uStack_3c * (ulonglong)(uint)(*(int *)(iVar8 + 0x308) << 9) >>
                        0x2b);
          uVar10 = uVar6 * 0x930;
        }
        uVar2 = blk_get_request(iVar8,0,0x24000c0);
        if (0xfffff000 < uVar2) {
          param_1 = iStack_54;
LAB_c05b803c:
          if (uVar2 != 0xfffffffb) {
            return uVar2;
          }
          goto LAB_c05b7fce;
        }
        blk_rq_set_block_pc();
        uStack_5c = uStack_40;
        uStack_60 = uVar10;
        uVar3 = blk_rq_map_user(iVar8,uVar2,0,iVar9);
        param_1 = iStack_54;
        if (uVar3 != 0) {
          uStack_50 = uVar3;
          blk_put_request(uVar2);
          uVar2 = uStack_50;
          goto LAB_c05b803c;
        }
        **(undefined1 **)(uVar2 + 0xb0) = 0xbe;
        *(undefined1 *)(*(int *)(uVar2 + 0xb0) + 1) = 4;
        *(char *)(*(int *)(uVar2 + 0xb0) + 2) = (char)(uVar4 >> 0x18);
        *(char *)(*(int *)(uVar2 + 0xb0) + 3) = (char)(uVar4 >> 0x10);
        *(char *)(*(int *)(uVar2 + 0xb0) + 4) = (char)(uVar4 >> 8);
        *(char *)(*(int *)(uVar2 + 0xb0) + 5) = (char)uVar4;
        *(char *)(*(int *)(uVar2 + 0xb0) + 6) = (char)(uVar6 >> 0x10);
        *(char *)(*(int *)(uVar2 + 0xb0) + 7) = (char)(uVar6 >> 8);
        *(char *)(*(int *)(uVar2 + 0xb0) + 8) = (char)uVar6;
        *(undefined1 *)(*(int *)(uVar2 + 0xb0) + 9) = 0xf8;
        *(undefined4 *)(uVar2 + 0xd4) = 6000;
        *(undefined2 *)(uVar2 + 0xb4) = 0xc;
        uVar7 = *(undefined4 *)(uVar2 + 0x40);
        iVar1 = blk_execute_rq(iVar8,*(undefined4 *)(iStack_54 + 0xc),uVar2);
        param_1 = iStack_54;
        if (iVar1 != 0) goto code_r0xc05b7fb0;
        iVar1 = blk_rq_unmap_user(uVar7);
        if (iVar1 != 0) goto LAB_c05b800e;
        uVar4 = uVar4 + uVar6;
        blk_put_request(uVar2);
        iVar9 = iVar9 + uVar10;
        uStack_50 = uStack_50 - uVar6;
        if (uStack_50 == 0) {
          return 0;
        }
        iVar1 = *(int *)(iStack_54 + 0x48);
      } while( true );
    }
  }
  else {
    puVar5 = &uStack_38;
    iVar1 = 0x10;
  }
  __memzero(puVar5,iVar1);
  return 0xfffffff2;
code_r0xc05b7fb0:
  *(byte *)(iStack_54 + 0x4c) = *(byte *)(*(int *)(uVar2 + 0xc4) + 2) & 0xf;
  iVar1 = blk_rq_unmap_user(uVar7);
  if (iVar1 != 0) {
LAB_c05b800e:
    blk_put_request(uVar2);
    return 0xfffffff2;
  }
  blk_put_request(uVar2);
LAB_c05b7fce:
  if (uStack_48 == 1 || *(int *)(param_1 + 0x48) != 2) {
    if (*(char *)(param_1 + 0x4c) != '\x04' && *(char *)(param_1 + 0x4c) != '\v') {
      return 0xfffffffb;
    }
    printk(&DAT_c0770714);
    *(undefined4 *)(param_1 + 0x48) = 0;
    goto LAB_c05b8070;
  }
  printk(&DAT_c07706ec);
  iVar1 = 1;
  *(undefined4 *)(param_1 + 0x48) = 1;
  iVar8 = *(int *)(*(int *)(param_1 + 0xc) + 0x20c);
  if (iVar8 == 0) {
    return 0xfffffffa;
  }
  goto LAB_c05b7eac;
}
