// 功能：功能未能确认；可见对 CARRY4、scatterwalk_map_and_copy 的调用。
// 名称：sp_do_hash_update
// 地址：0xc0602cb2
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_do_hash_update(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint extraout_r1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uStack_70;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined1 *puStack_34;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  uint *puStack_14;

  iStack_58 = *(int *)(param_1 + 0x10);
  iStack_48 = iStack_58 + -0x40;
  iStack_24 = iStack_58 + 0x40;
  uStack_28 = *(uint *)(iStack_58 + 0x68);
  iStack_2c = *(int *)(iStack_58 + 0x94);
  iStack_18 = 0;
  iStack_1c = 0;
  *(undefined1 *)(iStack_58 + 0x5c) = 1;
  uStack_70 = param_2;
  iStack_54 = iStack_58;
  iStack_50 = param_1;
  iStack_4c = iStack_58;
  iStack_44 = iStack_48;
  iStack_20 = iStack_48;
  if (param_2 != 0) {
    uVar1 = *(uint *)(iStack_58 + 0x98);
    *(uint *)(iStack_58 + 0x98) = uVar1 + param_2;
    *(uint *)(iStack_58 + 0x9c) = *(int *)(iStack_58 + 0x9c) + (uint)CARRY4(uVar1,param_2);
    iStack_68 = *(int *)(param_1 + 0x1c);
    piStack_5c = &iStack_68;
    iStack_64 = *(int *)(iStack_68 + 4);
    iStack_60 = iStack_68;
  }
  while (uStack_70 != 0) {
    uStack_3c = uStack_28 - *(int *)(iStack_24 + 0x2c);
    uStack_40 = uStack_70;
    if (uStack_3c <= uStack_70) {
      uStack_40 = uStack_3c;
    }
    scatterwalk_map_and_copy
              (*(int *)(iStack_24 + 0x20) + *(int *)(iStack_24 + 0x2c),iStack_68,
               iStack_64 - *(int *)(iStack_68 + 4),uStack_40,0);
    scatterwalk_advance_ex(&iStack_68,uStack_40);
    uStack_70 = uStack_70 - uStack_40;
    *(uint *)(iStack_24 + 0x2c) = *(int *)(iStack_24 + 0x2c) + uStack_40;
    if ((uStack_28 <= *(uint *)(iStack_24 + 0x2c)) && (uStack_70 != 0)) {
      *(undefined4 *)(iStack_24 + 0x2c) = 0;
      iStack_1c = do_blocks(iStack_24,uStack_28);
      if (iStack_1c != 0) {
        return iStack_1c;
      }
    }
  }
  if (param_3 == 0) {
    return iStack_1c;
  }
  __aeabi_uidivmod(*(undefined4 *)(iStack_24 + 0x2c),iStack_2c);
  puVar4 = (undefined1 *)(*(int *)(iStack_24 + 0x2c) + *(int *)(iStack_24 + 0x20));
  uVar1 = *(uint *)(iStack_24 + 0x18);
  if (uVar1 < 5) {
    puStack_14 = (uint *)puVar4;
    switch(uVar1) {
    case 0:
      if (extraout_r1 < 0x38) {
        iStack_18 = 0x38 - extraout_r1;
      }
      else {
        iStack_18 = 0x78 - extraout_r1;
      }
      iStack_18 = iStack_18 + -1;
      puStack_14 = (uint *)(puVar4 + 1);
      *puVar4 = 0x80;
      break;
    default:
      goto switchD_c0602df4_caseD_1;
    case 2:
      if ((extraout_r1 == 0) && (*(int *)(iStack_24 + 0x5c) != 0 || *(int *)(iStack_24 + 0x58) != 0)
         ) {
        iStack_18 = 0;
      }
      else {
        iStack_18 = iStack_2c - extraout_r1;
      }
      break;
    case 3:
      if (extraout_r1 < 0x38) {
        iStack_18 = 0x38 - extraout_r1;
      }
      else {
        iStack_18 = 0x78 - extraout_r1;
      }
      iStack_18 = iStack_18 + -1;
      *puVar4 = 0x80;
      puStack_14 = (uint *)(puVar4 + 1);
      break;
    case 4:
      if ((*(int *)(iStack_24 + 0x5c) == 0 && *(int *)(iStack_24 + 0x58) == 0) || (extraout_r1 != 0)
         ) {
        *(uint *)(iStack_24 + 8) = *(uint *)(iStack_24 + 8) | 0x100;
        iStack_18 = (iStack_2c - extraout_r1) + -1;
        *puVar4 = *(int *)(iStack_24 + 0x5c) != 0 || *(int *)(iStack_24 + 0x58) != 0;
        puStack_14 = (uint *)(puVar4 + 1);
      }
    }
  }
  else if (uVar1 == 0x10003) {
    if (extraout_r1 < 0x70) {
      iStack_18 = 0x70 - extraout_r1;
    }
    else {
      iStack_18 = 0xf0 - extraout_r1;
    }
    iStack_18 = iStack_18 + -1;
    *puVar4 = 0x80;
    puStack_14 = (uint *)(puVar4 + 1);
  }
  else {
switchD_c0602df4_caseD_1:
    iStack_18 = (iStack_2c - extraout_r1) + -1;
    *puVar4 = 6;
    puStack_14 = (uint *)(puVar4 + 1);
  }
  puStack_34 = (undefined1 *)puStack_14;
  iStack_38 = iStack_18;
  uStack_30 = extraout_r1;
  if (iStack_18 != 0) {
    __memzero(puStack_14,iStack_18);
  }
  puStack_14 = (uint *)((int)puStack_14 + iStack_18);
  uVar1 = *(uint *)(iStack_24 + 0x18);
  if (uVar1 < 5) {
    switch(uVar1) {
    case 0:
      uVar1 = *(uint *)(iStack_24 + 0x58);
      iVar2 = *(int *)(iStack_24 + 0x5c);
      *puStack_14 = uVar1 << 3;
      puStack_14[1] = iVar2 << 3 | uVar1 >> 0x1d;
      puStack_14 = puStack_14 + 2;
      break;
    default:
      goto switchD_c0602f36_caseD_1;
    case 2:
    case 4:
      break;
    case 3:
      uVar1 = *(uint *)(iStack_24 + 0x58);
      uVar3 = *(uint *)(iStack_24 + 0x5c);
      *puStack_14 = ((uVar3 & 0x1f) << 3 | uVar1 >> 0x1d) << 0x18 |
                    ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
                    ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar3 & 0x1fffffff) >> 0x15;
      puStack_14[1] =
           uVar1 << 0x1b | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
      puStack_14 = puStack_14 + 2;
    }
  }
  else {
    if (uVar1 == 0x10003) {
      uVar1 = *(uint *)(iStack_24 + 0x5c);
      *puStack_14 = 0;
      puStack_14[1] = (uVar1 >> 0x1d) << 0x18;
      uVar1 = *(uint *)(iStack_24 + 0x58);
      uVar3 = *(uint *)(iStack_24 + 0x5c);
      puStack_14[2] =
           ((uVar3 & 0x1f) << 3 | uVar1 >> 0x1d) << 0x18 |
           ((uVar3 & 0x1fffffff) >> 5 & 0xff) << 0x10 | ((uVar3 & 0x1fffffff) >> 0xd & 0xff) << 8 |
           (uVar3 & 0x1fffffff) >> 0x15;
      puStack_14[3] =
           uVar1 << 0x1b | ((uVar1 & 0x1fffffff) >> 5 & 0xff) << 0x10 |
           ((uVar1 & 0x1fffffff) >> 0xd & 0xff) << 8 | (uVar1 & 0x1fffffff) >> 0x15;
      puStack_14 = puStack_14 + 4;
      goto LAB_c0603010;
    }
switchD_c0602f36_caseD_1:
    *(byte *)((int)puStack_14 + -1) = *(byte *)((int)puStack_14 + -1) | 0x80;
  }
LAB_c0603010:
  *(uint *)(iStack_24 + 8) = *(uint *)(iStack_24 + 8) | 0x80;
  iStack_1c = do_blocks(iStack_24,(int)puStack_14 - *(int *)(iStack_24 + 0x20));
  *(uint *)(iStack_24 + 8) = *(uint *)(iStack_24 + 8) & 0xfffffe7f;
  if (iStack_1c == 0) {
    mmiocpy(*(void **)(param_1 + 0x20),*(void **)(iStack_24 + 0x48),*(size_t *)(iStack_24 + 0x50));
    return iStack_1c;
  }
  return iStack_1c;
}
