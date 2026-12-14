// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007d5ac、FUN_0007d59c、SBORROW4、FUN_0007d930，操作全局量 LAB_0004e4fe、LAB_0004e45c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e3e8
// 地址：0x4e3e8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004e3e8(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;

  iVar8 = *(int *)(param_1 + 8);
  iVar10 = *(int *)(iVar8 + 0x2c);
  if (*(int *)(param_2 + 0x8c) == -0x80000000 && *(int *)(param_2 + 0x88) == 0) {
    dVar12 = -1.0;
  }
  else {
    dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar12 = (double)FUN_0007d5ac();
    dVar12 = (dVar13 / dVar11) * dVar12;
  }
  iVar5 = *(int *)(iVar10 + 0x48);
  if (iVar5 == 0) {
    iVar5 = *(int *)(iVar10 + 0x38);
    iVar9 = *(int *)(iVar10 + 0x3c);
    *(undefined4 *)(iVar10 + 8) = 0;
    dVar11 = (double)FUN_0007d59c(iVar5,iVar9);
    if (dVar11 / 1000000.0 <= dVar12) {
      uVar6 = *(uint *)(iVar10 + 0x10);
      uVar4 = *(uint *)(param_1 + 0xa0);
      iVar3 = *(int *)(param_1 + 0xa4);
      iVar1 = (int)uVar6 >> 0x1f;
      if ((int)((iVar3 - iVar1) - (uint)(uVar4 < uVar6)) < 0 ==
          (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)(uVar4 < uVar6)))) {
        *(undefined4 *)(iVar10 + 0x48) = 1;
        if (iVar5 == 0 && iVar9 == 0) {
          if (uVar6 != 0) {
            uVar14 = FUN_0007d930(SUB84(dVar12 * 1000000.0,0),
                                  (int)((ulonglong)(dVar12 * 1000000.0) >> 0x20));
            *(undefined8 *)(iVar10 + 0x38) = uVar14;
          }
        }
        else if (uVar6 == 0) {
          *(uint *)(iVar10 + 0x10) = uVar4;
        }
        goto LAB_0004e4fe;
      }
    }
LAB_0004e45c:
    uVar4 = *(uint *)(iVar10 + 8);
LAB_0004e460:
    if ((uVar4 & 0xffff0000) != 0) {
      uVar2 = (ushort)((int)-uVar4 >> 0x1f);
      goto LAB_0004e46e;
    }
  }
  else {
    if (iVar5 == 1) {
LAB_0004e4fe:
      iVar5 = *(int *)(iVar10 + 0x40);
      iVar9 = *(int *)(iVar10 + 0x44);
      if (iVar5 == 0 && iVar9 == 0) {
        uVar6 = *(uint *)(param_1 + 0xa0);
        iVar9 = *(int *)(param_1 + 0xa4);
        uVar7 = *(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10);
        uVar4 = (uVar6 - *(int *)(iVar10 + 0x10)) * *(int *)(iVar10 + 0xc);
        iVar5 = (int)uVar7 >> 0x1f;
        *(uint *)(iVar10 + 8) = uVar4;
        if ((int)((iVar5 - iVar9) - (uint)(uVar7 < uVar6)) < 0 !=
            (SBORROW4(iVar5,iVar9) != SBORROW4(iVar5 - iVar9,(uint)(uVar7 < uVar6))))
        goto LAB_0004e556;
      }
      else {
        dVar11 = (double)FUN_0007d59c(*(undefined4 *)(iVar10 + 0x38),*(undefined4 *)(iVar10 + 0x3c))
        ;
        dVar13 = (double)FUN_0007d59c(iVar5,iVar9);
        uVar4 = (uint)(longlong)(((dVar12 - dVar11 / 1000000.0) * 65535.0) / (dVar13 / 1000000.0));
        *(uint *)(iVar10 + 8) = uVar4;
        if (dVar11 / 1000000.0 + dVar13 / 1000000.0 < dVar12) {
LAB_0004e556:
          uVar4 = 0xffff;
          *(undefined4 *)(iVar10 + 0x48) = 2;
          goto LAB_0004e560;
        }
      }
      goto LAB_0004e460;
    }
    if (iVar5 != 2) goto LAB_0004e45c;
    uVar4 = 0xffff;
  }
LAB_0004e560:
  uVar2 = (ushort)uVar4;
LAB_0004e46e:
  uVar4 = (uint)uVar2;
  *(uint *)(iVar10 + 8) = uVar4;
  if (*(int *)(iVar10 + 4) == 1) {
    uVar4 = 0xffff - uVar4;
    *(uint *)(iVar10 + 8) = uVar4;
  }
  if (uVar4 != 0xffff) {
    if (*(int *)(iVar10 + 0x34) == 0) {
      if ((*(char *)(iVar10 + 0x2c) == '\0') || (*(int *)(iVar10 + 0x50) != 0)) {
        iVar10 = *(int *)(*(int *)(iVar8 + 0x30) + 0x1c);
        if (*(int *)(param_2 + 0x48) <= iVar10) {
          iVar10 = *(int *)(param_2 + 0x48);
        }
        (*(code *)**(undefined4 **)(iVar8 + 0x38))(iVar8,&LAB_0004e240_1,param_2,0,iVar10);
        if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) != 0)) {
          iVar10 = *(int *)(*(int *)(iVar8 + 0x30) + 0x1c);
          if (*(int *)(param_2 + 0x48) <= iVar10) {
            iVar10 = *(int *)(param_2 + 0x48);
          }
          (*(code *)**(undefined4 **)(iVar8 + 0x38))(iVar8,0x4e659,param_2,0,iVar10);
        }
        iVar8 = *(int *)(param_1 + 8);
      }
      else {
        iVar10 = *(int *)(*(int *)(iVar8 + 0x30) + 0x1c);
        if (*(int *)(param_2 + 0x48) <= iVar10) {
          iVar10 = *(int *)(param_2 + 0x48);
        }
        (*(code *)**(undefined4 **)(iVar8 + 0x38))(iVar8,0x4e6f5,param_2,0,iVar10);
        iVar8 = *(int *)(param_1 + 8);
      }
    }
    else {
      iVar10 = *(int *)(*(int *)(iVar8 + 0x30) + 0x1c);
      if (*(int *)(param_2 + 0x48) <= iVar10) {
        iVar10 = *(int *)(param_2 + 0x48);
      }
      (*(code *)**(undefined4 **)(iVar8 + 0x38))(iVar8,0x4e2b5,param_2,0,iVar10);
      iVar8 = *(int *)(param_1 + 8);
    }
  }
  FUN_000399b0(**(undefined4 **)(iVar8 + 0x20),param_2);
  return;
}
