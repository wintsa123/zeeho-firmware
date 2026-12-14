// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dea486、FUN_ram_02df00d8、FUN_ram_02de99ec、FUN_ram_02deb2e8、FUN_ram_02d114ec，操作全局量 LAB_ram_02df25e2、LAB_ram_02df25ee，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df250c
// 地址：0x2df250c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df250c(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  int iVar10;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  local_2c = 0;
  local_24 = 0;
  local_30 = 0;
  local_28 = 0;
  iVar10 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(int *)(param_1 + 0x994) = iVar10;
  iVar3 = FUN_ram_02dea486(iVar10 + 0x30);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(iVar10 + 0xc);
  *(short *)(param_1 + 0x19e) = (short)*(undefined4 *)(iVar10 + 0x1c);
  *(short *)(param_1 + 0x192) = (short)*(undefined4 *)(iVar10 + 0x10);
  *(undefined2 *)(param_1 + 0x1a0) = 0;
  iVar10 = FUN_ram_02df00d8(param_1,0x10,0,&local_30);
  if (iVar10 == 2) {
    return 2;
  }
  bVar1 = local_28 == 0x480;
  if (*(int *)(param_1 + 0x6a0) == 0) {
LAB_ram_02df25e2:
    if (iVar3 != 0x33636173) goto LAB_ram_02df25ee;
LAB_ram_02df2608:
    uVar4 = 0x2000;
  }
  else {
    uVar4 = FUN_ram_02de99ec(&DAT_ram_02ea7748);
    if (uVar4 == 0x2000) {
      iVar3 = 0x332d6361;
LAB_ram_02df25ee:
      if (iVar3 == 0x332d6361) goto LAB_ram_02df2608;
      if (iVar3 != 0x332d6365) {
        if (((iVar3 == 0x33706d2e) || (iVar3 == 0x5500736d)) || (bVar1)) {
          *(undefined2 *)(param_1 + 400) = 0x55;
          *(undefined4 *)(param_1 + 0x270) = 0xb;
          if (**(char **)(param_1 + 0x994) == '\0') {
            uVar2 = 0x480;
            *(undefined4 *)(param_1 + 0x198) = 0x480;
          }
          else {
            uVar4 = FUN_ram_02deb2e8(param_1);
            uVar5 = FUN_ram_02d114ec((ulonglong)uVar4 *
                                     (ulonglong)*(uint *)(*(int *)(param_1 + 0x994) + 0x28),0x480,0)
            ;
            *(undefined4 *)(param_1 + 0x198) = uVar5;
            uVar2 = (undefined2)
                    ((int)((uint)*(ushort *)(param_1 + 0x19e) * (uint)*(ushort *)(param_1 + 0x192))
                    >> 3);
          }
          *(undefined2 *)(param_1 + 0x19c) = uVar2;
        }
        else if (iVar3 == 0x6134706d) {
          if (*(int *)(*(int *)(param_1 + 0x994) + 0x18) == 0) {
LAB_ram_02df2756:
            *(undefined1 *)(param_1 + 0x274) = 1;
            *(undefined4 *)(param_1 + 0x270) = 99;
            *(undefined4 *)(param_1 + 0xa50) = 0;
            return 0x16;
          }
          *(undefined2 *)(param_1 + 400) = 0xff;
          *(undefined1 *)(param_1 + 0x1a2) = 1;
          *(undefined4 *)(param_1 + 0x198) = 0x400;
          *(undefined2 *)(param_1 + 0x19c) = 0x400;
          *(undefined4 *)(param_1 + 0x270) = 10;
          *(undefined1 *)(param_1 + 0x1a3) = 0;
          iVar10 = FUN_ram_02d8b4be(param_1 + 400);
          if (iVar10 == 10) {
            *(undefined1 *)(param_1 + 0x1a4) = 0x41;
            *(undefined1 *)(param_1 + 0x1a5) = 0x44;
            *(undefined1 *)(param_1 + 0x1a6) = 0x54;
            *(undefined1 *)(param_1 + 0x1a7) = 0x53;
            iVar10 = 0;
            do {
              uVar9 = (undefined1)iVar10;
              if (*(uint *)(param_1 + 0x194) == (&DAT_ram_02ea5a54)[iVar10]) goto LAB_ram_02df2738;
              iVar10 = iVar10 + 1;
            } while (iVar10 != 0xd);
            uVar9 = 0xd;
LAB_ram_02df2738:
            *(undefined1 *)(param_1 + 0x1a8) = uVar9;
          }
          uVar4 = *(uint *)(*(int *)(param_1 + 0x994) + 0x18);
          if (uVar4 == *(uint *)(param_1 + 0x194) >> 1) {
            *(undefined2 *)(param_1 + 0x19c) = 0x800;
          }
          *(uint *)(param_1 + 0x194) = uVar4;
        }
        else if (((iVar3 == 0x20776172) || (iVar3 == 0x454e4f4e)) ||
                ((iVar3 == 0x736f7774 || ((iVar3 == 0x74776f73 || (iVar3 == 0x77616c75)))))) {
          *(short *)(param_1 + 0x19c) =
               (short)((int)((uint)*(ushort *)(param_1 + 0x19e) * (uint)*(ushort *)(param_1 + 0x192)
                            ) >> 3);
          *(undefined4 *)(param_1 + 0x270) = 0xc;
          if (iVar3 == 0x736f7774) {
            uVar2 = 0x5006;
          }
          else {
            if (iVar3 == 0x77616c75) {
              *(undefined2 *)(param_1 + 400) = 0x5005;
              *(ushort *)(param_1 + 0x19c) = *(ushort *)(param_1 + 0x192);
              goto LAB_ram_02df2826;
            }
            uVar2 = 1;
          }
          *(undefined2 *)(param_1 + 400) = uVar2;
        }
        else {
          if (iVar3 == 0x63616c61) {
            *(undefined2 *)(param_1 + 400) = 0x30a0;
            uVar5 = 0xe;
          }
          else {
            if (iVar3 != 0x62726f76) goto LAB_ram_02df2756;
            *(undefined2 *)(param_1 + 400) = 0x3030;
            uVar5 = 0xf;
          }
          *(undefined4 *)(param_1 + 0x270) = uVar5;
        }
        goto LAB_ram_02df2826;
      }
      uVar4 = 0x3010;
    }
    else {
      if (0x2000 < uVar4) {
        if (uVar4 == 0x3010) {
          iVar3 = 0x332d6365;
        }
        else {
          if (uVar4 != 0x3030) {
            if (uVar4 != 0x2001) goto LAB_ram_02df2756;
            goto LAB_ram_02df25da;
          }
          iVar3 = 0x62726f76;
        }
        goto LAB_ram_02df25ee;
      }
      if (uVar4 == 0x55) {
        iVar3 = 0x33706d2e;
        goto LAB_ram_02df25ee;
      }
      if (uVar4 != 0xff) goto LAB_ram_02df2756;
LAB_ram_02df25da:
      if (uVar4 != 0x2001) goto LAB_ram_02df25e2;
    }
  }
  *(short *)(param_1 + 400) = (short)uVar4;
  iVar10 = *(int *)(param_1 + 0x994);
  *(undefined2 *)(param_1 + 0x19c) = 0x400;
  *(undefined4 *)(param_1 + 0x270) = 0xd;
  if (*(int *)(iVar10 + 0x38) != 0) {
    uVar5 = FUN_ram_02d114ec((ulonglong)(uint)(*(int *)(iVar10 + 0xb4) * *(int *)(iVar10 + 0x38)) *
                             (ulonglong)*(uint *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 8),0);
    *(undefined4 *)(param_1 + 0x198) = uVar5;
  }
LAB_ram_02df2826:
  iVar10 = *(int *)(param_1 + 0x994);
  if (*(int *)(iVar10 + 8) == 0) {
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x48c) = 0;
    *(undefined4 *)(param_1 + 0x490) = 0;
    *(undefined4 *)(param_1 + 0x494) = 0;
    *(undefined4 *)(param_1 + 0x498) = 0;
    *(undefined4 *)(param_1 + 0x49c) = 0;
    *(undefined4 *)(param_1 + 0x4a0) = 0;
    *(undefined4 *)(param_1 + 0x4a4) = 0;
    iVar7 = FUN_ram_02debbd0(param_1,2);
    uVar5 = FUN_ram_02df0a8a(param_1,2,iVar7 + 1);
    *(undefined4 *)(iVar10 + 8) = uVar5;
    if (*(int *)(*(int *)(param_1 + 0x994) + 8) == -1) {
      return 2;
    }
  }
  pcVar6 = *(char **)(param_1 + 0x994);
  uVar4 = *(uint *)(pcVar6 + 8);
  *(uint *)(param_1 + 0xa50) = uVar4 / *(uint *)(pcVar6 + 0xc);
  if ((*pcVar6 == '\0') && (((iVar3 == 0x33706d2e || (iVar3 == 0x5500736d)) || (bVar1)))) {
    uVar8 = FUN_ram_02debbd0(param_1,2);
    *(short *)(param_1 + 0x19c) = (short)(uVar4 / uVar8);
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x100;
  }
  return 1;
}
