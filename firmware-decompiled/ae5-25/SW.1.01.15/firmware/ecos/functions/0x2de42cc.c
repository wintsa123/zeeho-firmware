// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de3c1c、FUN_ram_02d114ec、FUN_ram_02de3cae、FUN_ram_02d9c2a4、FUN_ram_02de3d18，操作全局量 LAB_ram_02de45e0、LAB_ram_02de458e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de42cc
// 地址：0x2de42cc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de42cc(int param_1,uint param_2,int *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_30;
  int local_2c;
  uint local_28;
  uint local_24;

  local_28 = *(uint *)(param_1 + 0x18);
  local_24 = *(uint *)(param_1 + 0x1c);
  local_30 = 0;
  local_2c = 0;
  if (param_4 != 1) {
    if ((*(uint *)(param_1 + 0x48) & 0x20) == 0) {
      if ((*(uint *)(param_1 + 0x48) >> 6 & 1) == 0) {
        if (*(int *)(param_1 + 0xa98) != 0) {
          uVar9 = FUN_ram_02de3c1c(param_1,1);
          uVar9 = FUN_ram_02d114ec(uVar9,90000,0);
          uVar7 = (uint)uVar9 + param_2;
          iVar3 = (uint)(uVar7 < (uint)uVar9) +
                  (int)((ulonglong)uVar9 >> 0x20) + ((int)param_2 >> 0x1f);
          if ((iVar3 < 1) && ((iVar3 != 0 || (uVar7 == 0)))) {
            uVar4 = 0;
            iVar3 = 0;
          }
          else if ((iVar3 < 0) || ((iVar3 == 0 && (uVar7 < *(uint *)(param_1 + 0xab4))))) {
            uVar4 = (uint)((ulonglong)uVar7 * 90000);
            iVar3 = (int)((ulonglong)uVar7 * 90000 >> 0x20) + iVar3 * 90000;
          }
          else {
            uVar7 = *(uint *)(param_1 + 0xab4) / 90000 + param_2;
            lVar1 = (ulonglong)uVar7 * 90000;
            uVar4 = (uint)lVar1;
            iVar3 = (int)((ulonglong)lVar1 >> 0x20) +
                    ((uint)(uVar7 < param_2) + ((int)param_2 >> 0x1f)) * 90000;
          }
          uVar8 = *(uint *)(param_1 + 0xa94);
          uVar7 = FUN_ram_02d114ec((ulonglong)uVar8 * 9 + -1 +
                                   CONCAT44((int)((ulonglong)uVar4 * 1000 >> 0x20) + iVar3 * 1000,
                                            (int)((ulonglong)uVar4 * 1000)),uVar8 * 9,0);
          if ((int)uVar7 < 0) {
            local_28 = *(uint *)(param_1 + 0x18);
            local_24 = *(uint *)(param_1 + 0x1c);
            FUN_ram_02de3cae(param_1);
            uVar6 = 1;
            goto LAB_ram_02de45e0;
          }
          uVar4 = *(uint *)(param_1 + 0x124);
          uVar5 = (int)uVar7 >> 0x1f;
          if ((uVar4 < uVar5) || ((uVar5 == uVar4 && (*(uint *)(param_1 + 0x120) < uVar7)))) {
            *(uint *)(param_1 + 0xa20) = *(uint *)(param_1 + 0x120);
            *(uint *)(param_1 + 0xa24) = uVar4;
            goto LAB_ram_02de458e;
          }
          *(uint *)(param_1 + 0xa24) = uVar5;
          lVar1 = (ulonglong)uVar7 * (ulonglong)*(uint *)(param_1 + 0x144);
          uVar4 = (uint)lVar1;
          local_28 = *(int *)(param_1 + 0x18) + uVar4;
          local_24 = *(int *)(param_1 + 0x1c) +
                     (int)((ulonglong)lVar1 >> 0x20) + uVar5 * *(uint *)(param_1 + 0x144) +
                     (uint)(local_28 < uVar4);
          *(uint *)(param_1 + 0xa20) = uVar7;
          uVar6 = FUN_ram_02d9c2a4(uVar7,uVar8,9,1000);
          *(undefined4 *)(param_1 + 0xa10) = uVar6;
          *(undefined4 *)(param_1 + 0xa14) = 0;
        }
        goto LAB_ram_02de448e;
      }
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    uVar6 = FUN_ram_02de3d18(param_1,param_2,&local_28,uVar6);
    goto LAB_ram_02de45e0;
  }
  FUN_ram_02de0da6(param_1,&local_30);
  if (local_30 == 1) {
    *(undefined4 *)(param_1 + 0x9e0) = 0x80000000;
  }
  FUN_ram_02de10ca(param_1,&local_2c);
  iVar3 = local_2c;
  if (local_2c == 1) {
    *(undefined4 *)(param_1 + 0x9e4) = 0;
  }
  if ((*(int *)(param_1 + 0xadc) == 1) && (local_30 == 1)) {
    if (*(char *)(param_1 + 0xb29) != '\x01') {
      uVar7 = *(uint *)(param_1 + 0xae0) + 3;
      iVar3 = (uint)(uVar7 < *(uint *)(param_1 + 0xae0)) + *(int *)(param_1 + 0xae4);
      *(uint *)(param_1 + 0xa20) = uVar7;
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x144) * (ulonglong)uVar7;
      uVar7 = (uint)lVar1;
      *(int *)(param_1 + 0xa24) = iVar3;
      local_28 = *(int *)(param_1 + 0x18) + uVar7;
      local_24 = *(int *)(param_1 + 0x1c) +
                 (int)((ulonglong)lVar1 >> 0x20) + iVar3 * *(uint *)(param_1 + 0x144) +
                 (uint)(local_28 < uVar7);
      uVar6 = 0;
      *(undefined1 **)(param_1 + 0xe0) = &LAB_ram_02ddff1e;
      *(undefined4 *)(param_1 + 0xad8) = 0;
      goto LAB_ram_02de45e0;
    }
    local_28 = *(uint *)(param_1 + 0x18);
    local_24 = *(uint *)(param_1 + 0x1c);
    *(undefined1 *)(param_1 + 0xb29) = 0;
    *(undefined4 *)(param_1 + 0x9e0) = 0;
    *(undefined4 *)(param_1 + 0xadc) = 0;
    FUN_ram_02de3cae(param_1);
  }
  else {
    iVar2 = FUN_ram_02de386e(param_1);
    if (iVar2 == 0) {
      if (((*(uint *)(param_1 + 0x140) & 2) == 0) || ((*(uint *)(param_1 + 0x140) & 1) != 0)) {
LAB_ram_02de45de:
        uVar6 = 2;
        goto LAB_ram_02de45e0;
      }
      uVar7 = *(uint *)(param_1 + 0xa20) + 3;
      iVar2 = (uint)(uVar7 < *(uint *)(param_1 + 0xa20)) + *(int *)(param_1 + 0xa24);
      *(uint *)(param_1 + 0xa20) = uVar7;
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x144) * (ulonglong)uVar7;
      uVar7 = (uint)lVar1;
      *(int *)(param_1 + 0xa24) = iVar2;
      local_28 = *(int *)(param_1 + 0x18) + uVar7;
      local_24 = *(int *)(param_1 + 0x1c) +
                 (int)((ulonglong)lVar1 >> 0x20) + iVar2 * *(uint *)(param_1 + 0x144) +
                 (uint)(local_28 < uVar7);
      *(undefined1 **)(param_1 + 0xe0) = &LAB_ram_02ddff1e;
      *(undefined4 *)(param_1 + 0xad8) = 0;
      if (iVar3 == 1) {
        *(undefined4 *)(param_1 + 0xae8) = 3;
        uVar6 = 0;
        goto LAB_ram_02de45e0;
      }
    }
    else {
      uVar9 = FUN_ram_02de3c1c(param_1,1);
      uVar7 = FUN_ram_02d10d20(uVar9,0x5a,0);
      if (uVar7 == 0xffffffff) {
        uVar7 = 0;
      }
      if (*(int *)(param_1 + 0xa24) == 0 && *(int *)(param_1 + 0xa20) == 0) {
        uVar7 = 0;
      }
      if (*(uint *)(param_1 + 0xab4) < uVar7) {
        *(undefined4 *)(param_1 + 0xa20) = *(undefined4 *)(param_1 + 0x120);
        *(undefined4 *)(param_1 + 0xa24) = *(undefined4 *)(param_1 + 0x124);
LAB_ram_02de458e:
        local_28 = *(uint *)(param_1 + 8);
        local_24 = *(uint *)(param_1 + 0xc);
        goto LAB_ram_02de45de;
      }
      *(uint *)(param_1 + 0xab0) = uVar7;
      FUN_ram_02de41aa(param_1,&local_28,1);
      uVar7 = *(int *)(param_1 + 0x108) + local_28;
      local_24 = local_24 + *(int *)(param_1 + 0x10c) + (uint)(uVar7 < local_28);
      local_28 = uVar7;
    }
  }
LAB_ram_02de448e:
  uVar6 = 0;
LAB_ram_02de45e0:
  *(undefined4 *)(param_1 + 0xab8) = 1;
  if ((*(uint *)(param_1 + 0x24) <= local_24) &&
     ((*(uint *)(param_1 + 0x24) != local_24 || (*(uint *)(param_1 + 0x20) <= local_28)))) {
    uVar6 = 2;
  }
  param_3[1] = local_24 & 0xffff8000 | (local_28 >> 0xf) << 0x11;
  *param_3 = (local_28 >> 0xf) << 0xf;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(uint *)(param_1 + 0x108) = local_28 & 0x7fff;
  *(undefined1 *)(param_1 + 0xac0) = 1;
  return uVar6;
}
