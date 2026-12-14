// 功能：实现 avio_seek：处理相关业务逻辑；调用 CARRY4、SBORROW4、FUN_0002e4b8，操作全局量 LAB_0002e742、LAB_0002e6ca，根据条件分支处理，包含循环遍历。
// 名称：avio_seek
// 地址：0x2e5d0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong avio_seek(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  longlong lVar15;
  uint local_30;
  int iStack_2c;

  if (param_1 == 0) {
    return -0x16;
  }
  param_5 = param_5 & 0xfffdffff;
  while( true ) {
    local_30 = *(uint *)(param_1 + 0x28);
    iStack_2c = *(int *)(param_1 + 0x2c);
    iVar9 = *(int *)(param_1 + 0x38);
    uVar13 = *(uint *)(param_1 + 4);
    uVar10 = *(int *)(param_1 + 0x10) - uVar13;
    iVar3 = (int)uVar10 >> 0x1f;
    uVar6 = local_30;
    iVar7 = iStack_2c;
    if (iVar9 == 0) {
      uVar6 = local_30 - uVar10;
      iVar7 = (iStack_2c - iVar3) - (uint)(local_30 < uVar10);
    }
    if (1 < param_5) {
      return -0x16;
    }
    if (param_5 == 1) {
      uVar11 = *(int *)(param_1 + 0xc) - uVar13;
      uVar2 = uVar6 + uVar11;
      iVar12 = iVar7 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar6,uVar11);
      if (param_3 == 0 && param_4 == 0) {
        return CONCAT44(iVar12,uVar2);
      }
      bVar14 = CARRY4(uVar2,param_3);
      param_3 = uVar2 + param_3;
      param_4 = iVar12 + param_4 + (uint)bVar14;
    }
    if (param_4 < 0) {
      return -0x16;
    }
    uVar11 = param_3 - uVar6;
    iVar12 = (param_4 - iVar7) - (uint)(param_3 < uVar6);
    if ((*(int *)(param_1 + 0x30) == 0) &&
       ((((*(int *)(param_1 + 0x68) == 0 || (*(int *)(param_1 + 0x20) == 0)) && (-1 < iVar12)) &&
        ((int)((iVar3 - iVar12) - (uint)(uVar10 < uVar11)) < 0 ==
         (SBORROW4(iVar3,iVar12) != SBORROW4(iVar3 - iVar12,(uint)(uVar10 < uVar11))))))) {
      *(uint *)(param_1 + 0xc) = uVar13 + uVar11;
      goto LAB_0002e742;
    }
    if ((*(int *)(param_1 + 0x58) != 0) &&
       (uVar2 = (*(int *)(param_1 + 0x10) + 0x1000) - uVar13, iVar1 = (int)uVar2 >> 0x1f,
       (int)((iVar1 - iVar12) - (uint)(uVar2 < uVar11)) < 0 !=
       (SBORROW4(iVar1,iVar12) != SBORROW4(iVar1 - iVar12,(uint)(uVar2 < uVar11))))) break;
    if (iVar9 != 0) {
LAB_0002e6ca:
      if (uVar13 < *(uint *)(param_1 + 0xc)) {
        uVar10 = *(uint *)(param_1 + 0xc) - uVar13;
        if ((*(code **)(param_1 + 0x1c) != (code *)0x0) && (*(int *)(param_1 + 0x4c) == 0)) {
          iVar3 = (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x14),uVar13,uVar10);
          local_30 = *(uint *)(param_1 + 0x28);
          iStack_2c = *(int *)(param_1 + 0x2c);
          if (iVar3 < 0) {
            *(int *)(param_1 + 0x4c) = iVar3;
          }
        }
        *(uint *)(param_1 + 0x28) = local_30 + uVar10;
        *(uint *)(param_1 + 0x2c) =
             iStack_2c + ((int)uVar10 >> 0x1f) + (uint)CARRY4(local_30,uVar10);
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
        if (*(code **)(param_1 + 0x48) == (code *)0x0) {
          uVar8 = *(undefined4 *)(param_1 + 4);
          iVar3 = *(int *)(param_1 + 0x38);
        }
        else {
          uVar4 = (**(code **)(param_1 + 0x48))
                            (*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                             *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x44));
          uVar8 = *(undefined4 *)(param_1 + 4);
          iVar3 = *(int *)(param_1 + 0x38);
          *(undefined4 *)(param_1 + 0x40) = uVar4;
          *(undefined4 *)(param_1 + 0x44) = uVar8;
        }
        *(undefined4 *)(param_1 + 0xc) = uVar8;
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x10) = uVar8;
        }
      }
      else {
        *(uint *)(param_1 + 0xc) = uVar13;
      }
      pcVar5 = *(code **)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x30) = 1;
      goto joined_r0x0002e6dc;
    }
    if (-1 < iVar12) {
      if ((*(int *)(param_1 + 0x68) != 0) &&
         (pcVar5 = *(code **)(param_1 + 0x20), pcVar5 != (code *)0x0)) goto LAB_0002e70e;
      if ((int)((iStack_2c - param_4) - (uint)(local_30 < param_3)) < 0 !=
          (SBORROW4(iStack_2c,param_4) != SBORROW4(iStack_2c - param_4,(uint)(local_30 < param_3))))
      {
        do {
          if (*(int *)(param_1 + 0x34) != 0) {
            return -0x20464f45;
          }
          FUN_0002e4b8(param_1);
          local_30 = *(uint *)(param_1 + 0x28);
          iVar3 = *(int *)(param_1 + 0x2c);
        } while ((int)((iVar3 - param_4) - (uint)(local_30 < param_3)) < 0 !=
                 (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(local_30 < param_3))));
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        return -0x20464f45;
      }
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0x10) + (param_3 - local_30);
LAB_0002e742:
      *(undefined4 *)(param_1 + 0x34) = 0;
      return CONCAT44(param_4,param_3);
    }
LAB_0002e612:
    uVar10 = (int)uVar10 >> 1;
    iVar9 = (iVar7 - param_4) - (uint)(uVar6 < param_3);
    bVar14 = uVar6 - param_3 < uVar10;
    if ((int)((iVar9 - iVar3) - (uint)bVar14) < 0 ==
        (SBORROW4(iVar9,iVar3) != SBORROW4(iVar9 - iVar3,(uint)bVar14))) goto LAB_0002e7b8;
    pcVar5 = *(code **)(param_1 + 0x20);
    if (pcVar5 == (code *)0x0) {
      return -0x20;
    }
    if (param_3 == 0 && param_4 == 0) goto LAB_0002e70e;
    if ((int)((iVar7 - iVar3) - (uint)(uVar6 < uVar10)) < 0 !=
        (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar6 < uVar10)))) {
      iVar3 = iVar7;
      uVar10 = uVar6;
    }
    iVar3 = (iVar7 - iVar3) - (uint)(uVar6 < uVar10);
    lVar15 = (*pcVar5)(*(undefined4 *)(param_1 + 0x14),pcVar5,uVar6 - uVar10,iVar3,0);
    if (lVar15 < 0) {
      return lVar15;
    }
    *(uint *)(param_1 + 0x28) = uVar6 - uVar10;
    *(int *)(param_1 + 0x2c) = iVar3;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
    FUN_0002e4b8(param_1);
    param_5 = 0;
  }
  if (iVar9 != 0) goto LAB_0002e6ca;
  if (iVar12 < 0) goto LAB_0002e612;
LAB_0002e7b8:
  pcVar5 = *(code **)(param_1 + 0x20);
joined_r0x0002e6dc:
  if (pcVar5 == (code *)0x0) {
    return -0x20;
  }
LAB_0002e70e:
  lVar15 = (*pcVar5)(*(undefined4 *)(param_1 + 0x14),pcVar5,param_3,param_4,0);
  if (lVar15 < 0) {
    return lVar15;
  }
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  if (*(int *)(param_1 + 0x38) == 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(uint *)(param_1 + 0x28) = param_3;
  *(int *)(param_1 + 0x2c) = param_4;
  goto LAB_0002e742;
}
