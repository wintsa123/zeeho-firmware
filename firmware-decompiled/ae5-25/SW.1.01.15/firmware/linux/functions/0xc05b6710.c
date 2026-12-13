// 功能：功能未能确认；存储卡的读取路径（mmc_ioctl_dvd_read_struct），调用 memdup_user、__memzero、kmem_cache_alloc。
// 名称：mmc_ioctl_dvd_read_struct
// 地址：0xc05b6710
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * mmc_ioctl_dvd_read_struct(int *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar6;
  size_t __n;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined1 auStack_38 [3];
  undefined1 auStack_35 [4];
  undefined1 uStack_31;
  undefined1 uStack_30;
  byte bStack_2f;
  undefined1 uStack_2e;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_28;
  byte bStack_27;
  byte bStack_26;
  byte bStack_24;
  byte bStack_23;
  byte bStack_22;
  byte bStack_21;

  if (-1 < (int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x10)) {
    return (undefined1 *)0xffffffda;
  }
  uVar10 = memdup_user(param_2,0x808);
  puVar3 = (undefined1 *)uVar10;
  if ((undefined1 *)0xfffff000 < puVar3) {
    return puVar3;
  }
  switch(*puVar3) {
  case 0:
    bVar2 = puVar3[1];
    uVar5 = (uint)bVar2;
    iVar9 = *param_1;
    if (3 < uVar5) goto switchD_c05b674a_default;
    __memzero(param_3,0x2c);
    __memzero(auStack_35,0x15);
    *(undefined1 **)(param_3 + 0xc) = auStack_35;
    param_3[6] = bVar2;
    *(undefined4 *)(param_3 + 0x10) = 0x15;
    param_3[0x1c] = 2;
    *(undefined4 *)(param_3 + 0x24) = 700;
    *param_3 = 0xad;
    uVar1 = *puVar3;
    param_3[9] = 0x15;
    *(undefined4 *)(param_3 + 0x20) = 1;
    param_3[7] = uVar1;
    lVar11 = (**(code **)(iVar9 + 0x3c))(param_1,param_3);
    if ((int)lVar11 != 0) goto LAB_c05b67f0;
    __memzero(puVar3 + uVar5 * 0x14 + 4,0x14);
    puVar3[uVar5 * 0x14 + 4] = uStack_31;
    puVar3[uVar5 * 0x14 + 5] = uStack_30;
    puVar3[uVar5 * 0x14 + 6] = bStack_2f & 0x7f | puVar3[uVar5 * 0x14 + 6] & 0x80;
    puVar3[uVar5 * 0x14 + 7] = uStack_2e;
    *(uint *)(puVar3 + uVar5 * 0x14 + 0xc) =
         (uint)bStack_2b << 8 | (uint)bStack_2c << 0x10 | (uint)bStack_2a;
    *(uint *)(puVar3 + uVar5 * 0x14 + 0x10) =
         (uint)bStack_27 << 8 | (uint)bStack_28 << 0x10 | (uint)bStack_26;
    *(uint *)(puVar3 + uVar5 * 0x14 + 0x14) =
         (uint)bStack_23 << 8 | (uint)bStack_24 << 0x10 | (uint)bStack_22;
    puVar3[uVar5 * 0x14 + 8] = puVar3[uVar5 * 0x14 + 8] & 0xfe | bStack_21 >> 7;
    break;
  case 1:
    iVar9 = *param_1;
    __memzero(param_3,0x2c);
    __memzero(auStack_35,8);
    *(undefined1 **)(param_3 + 0xc) = auStack_35;
    *(undefined4 *)(param_3 + 0x10) = 8;
    param_3[0x1c] = 2;
    *(undefined4 *)(param_3 + 0x24) = 700;
    *param_3 = 0xad;
    param_3[6] = puVar3[1];
    uVar1 = *puVar3;
    *(undefined2 *)(param_3 + 8) = 0x800;
    param_3[7] = uVar1;
    lVar11 = (**(code **)(iVar9 + 0x3c))(param_1,param_3);
    if ((int)lVar11 != 0) goto LAB_c05b67f0;
    puVar3[2] = uStack_31;
    puVar3[3] = uStack_30;
    break;
  case 2:
    iVar9 = *param_1;
    uVar10 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar8 = (ushort *)uVar10;
    if (puVar8 == (ushort *)0x0) goto LAB_c05b6a2c;
    init_cdrom_command(param_3,puVar8,0x804,2);
    *param_3 = 0xad;
    uVar1 = *puVar3;
    *(undefined2 *)(param_3 + 8) = 0x408;
    param_3[7] = uVar1;
    param_3[10] = puVar3[1] << 6;
    iVar9 = (**(code **)(iVar9 + 0x3c))(param_1,param_3);
    if (iVar9 != 0) goto LAB_c05b698a;
    mmiocpy(puVar3 + 2,puVar8 + 2,0x800);
    kfree(puVar8);
    break;
  case 3:
    iVar9 = *param_1;
    uVar10 = kmem_cache_alloc(_DAT_c084249c,0x24000c0);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar8 = (ushort *)uVar10;
    if (puVar8 == (ushort *)0x0) goto LAB_c05b6a2c;
    init_cdrom_command(param_3,puVar8,0xc0,2);
    *param_3 = 0xad;
    uVar1 = *puVar3;
    param_3[9] = (char)*(undefined4 *)(param_3 + 0x10);
    param_3[7] = uVar1;
    iVar9 = (**(code **)(iVar9 + 0x3c))(param_1,param_3);
    if (iVar9 != 0) goto LAB_c05b698a;
    __n = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
    *(size_t *)(puVar3 + 4) = __n;
    if (0xb0 < __n - 0xc) {
      kfree(puVar8);
      lVar11 = CONCAT44(extraout_r1_00,0xfffffffb);
      goto LAB_c05b67f0;
    }
LAB_c05b67ba:
    mmiocpy(puVar3 + 8,puVar8 + 2,__n);
    kfree(puVar8);
    break;
  case 4:
    iVar9 = *param_1;
    uVar10 = kmem_cache_alloc(_DAT_c08424c4,0x24000c0);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    puVar8 = (ushort *)uVar10;
    if (puVar8 != (ushort *)0x0) {
      init_cdrom_command(param_3,puVar8,0x804,2);
      *param_3 = 0xad;
      uVar1 = *puVar3;
      *(undefined2 *)(param_3 + 8) = 0x408;
      param_3[7] = uVar1;
      iVar9 = (**(code **)(iVar9 + 0x3c))(param_1,param_3);
      if (iVar9 == 0) {
        __n = (*puVar8 & 0xff) << 8 | (uint)(*puVar8 >> 8);
        if (0x800 < __n) {
          __n = 0x800;
        }
        *(size_t *)(puVar3 + 4) = __n;
        goto LAB_c05b67ba;
      }
LAB_c05b698a:
      kfree(puVar8);
      lVar11 = CONCAT44(extraout_r1,iVar9);
      goto LAB_c05b67f0;
    }
LAB_c05b6a2c:
    lVar11 = CONCAT44(uVar6,&DAT_fffffff4);
    goto LAB_c05b67f0;
  default:
switchD_c05b674a_default:
    lVar11 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),&DAT_ffffffea);
    goto LAB_c05b67f0;
  }
  uVar7 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
  uVar4 = param_2 + 0x808;
  uVar5 = uVar4;
  if (param_2 < 0xfffff7f8) {
    uVar5 = (uVar4 - uVar7) - 1;
  }
  if (param_2 < 0xfffff7f8 && uVar4 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    uVar10 = arm_copy_to_user(param_2,puVar3);
    uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
    lVar11 = (ulonglong)uVar5 << 0x20;
    if ((int)uVar10 == 0) goto LAB_c05b67f0;
  }
  lVar11 = CONCAT44(uVar5,0xfffffff2);
LAB_c05b67f0:
  kfree(puVar3,(int)((ulonglong)lVar11 >> 0x20));
  return (undefined1 *)lVar11;
}
