// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00361ace，根据条件分支处理，读写参数对象字段，使用常量 0xe0000000、0x10000。
// 名称：FUN_00361a3c
// 地址：0x361a3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00361a3c(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  param_2[3] = 0;
  param_2[1] = 0;
  uVar7 = param_1[2];
  iVar2 = *param_1;
  uVar9 = param_1[4];
  uVar3 = *(uint *)(iVar2 + (uVar7 >> 3));
  uVar4 = uVar7 + 2;
  if (uVar9 <= uVar7 + 2) {
    uVar4 = uVar9;
  }
  param_1[2] = uVar4;
  uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << (uVar7 & 7)) >> 0x1e;
  if (uVar3 == 2) {
    uVar7 = *(uint *)(iVar2 + (uVar4 >> 3));
    uVar3 = uVar4 + 0x10;
    if (uVar9 <= uVar4 + 0x10) {
      uVar3 = uVar9;
    }
    param_1[2] = uVar3;
    uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
    if (uVar3 + 0xe <= uVar9) {
      uVar9 = uVar3 + 0xe;
    }
    param_1[2] = uVar9;
    *param_2 = ((((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << (uVar3 & 7)) >> 0x12 |
                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (uVar4 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
    uVar3 = param_1[2];
    uVar9 = param_1[4];
    uVar4 = uVar3 + 0x10;
    if (uVar9 <= uVar3 + 0x10) {
      uVar4 = uVar9;
    }
    uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
    param_1[2] = uVar4;
    uVar7 = uVar4 + 0xe;
    if (uVar9 <= uVar4 + 0xe) {
      uVar7 = uVar9;
    }
    uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
    param_1[2] = uVar7;
    param_2[2] = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar4 & 7)) >> 0x12 |
                  (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
  }
  else {
    if (uVar3 != 3) {
      if (uVar3 == 1) {
        uVar7 = *(uint *)(iVar2 + (uVar4 >> 3));
        uVar3 = uVar4 + 0x10;
        if (uVar9 <= uVar4 + 0x10) {
          uVar3 = uVar9;
        }
        param_1[2] = uVar3;
        uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
        if (uVar3 + 0xe <= uVar9) {
          uVar9 = uVar3 + 0xe;
        }
        param_1[2] = uVar9;
        iVar6 = ((((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                   uVar8 >> 0x18) << (uVar3 & 7)) >> 0x12 |
                 (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << (uVar4 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
        param_2[4] = iVar6;
        *param_2 = iVar6;
        uVar3 = param_1[2];
        uVar9 = param_1[4];
        uVar4 = uVar3 + 0x10;
        if (uVar9 <= uVar3 + 0x10) {
          uVar4 = uVar9;
        }
        uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
        param_1[2] = uVar4;
        uVar7 = uVar4 + 0xe;
        if (uVar9 <= uVar4 + 0xe) {
          uVar7 = uVar9;
        }
        uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
        uVar3 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar3 & 7);
        param_1[2] = uVar7;
        uVar4 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar4 & 7);
      }
      else {
        *param_2 = 0x10000;
        uVar3 = param_1[2];
        uVar9 = param_1[4];
        uVar4 = uVar3 + 0x10;
        if (uVar9 <= uVar3 + 0x10) {
          uVar4 = uVar9;
        }
        uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
        param_1[2] = uVar4;
        uVar7 = *(uint *)(iVar2 + (uVar4 >> 3));
        uVar3 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar3 & 7);
        if (uVar4 + 0xe <= uVar9) {
          uVar9 = uVar4 + 0xe;
        }
        param_1[2] = uVar9;
        uVar4 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                uVar7 >> 0x18) << (uVar4 & 7);
        param_2[4] = 0x10000;
      }
      param_2[2] = ((uVar4 >> 0x12 | (uVar3 >> 0x10) << 0xe) + 0xe0000000) * 2;
      goto LAB_00361ace;
    }
    uVar7 = *(uint *)(iVar2 + (uVar4 >> 3));
    uVar3 = uVar4 + 0x10;
    if (uVar9 <= uVar4 + 0x10) {
      uVar3 = uVar9;
    }
    param_1[2] = uVar3;
    uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
    if (uVar3 + 0xe <= uVar9) {
      uVar9 = uVar3 + 0xe;
    }
    param_1[2] = uVar9;
    *param_2 = ((((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << (uVar3 & 7)) >> 0x12 |
                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (uVar4 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
    uVar3 = param_1[2];
    uVar9 = param_1[4];
    uVar4 = uVar3 + 0x10;
    if (uVar9 <= uVar3 + 0x10) {
      uVar4 = uVar9;
    }
    uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
    param_1[2] = uVar4;
    uVar7 = uVar4 + 0xe;
    if (uVar9 <= uVar4 + 0xe) {
      uVar7 = uVar9;
    }
    uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
    param_1[2] = uVar7;
    param_2[1] = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar4 & 7)) >> 0x12 |
                  (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
    uVar3 = param_1[2];
    uVar9 = param_1[4];
    uVar4 = uVar3 + 0x10;
    if (uVar9 <= uVar3 + 0x10) {
      uVar4 = uVar9;
    }
    uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
    param_1[2] = uVar4;
    uVar7 = uVar4 + 0xe;
    if (uVar9 <= uVar4 + 0xe) {
      uVar7 = uVar9;
    }
    uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
    param_1[2] = uVar7;
    param_2[2] = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar4 & 7)) >> 0x12 |
                  (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
    uVar3 = param_1[2];
    uVar9 = param_1[4];
    uVar4 = uVar3 + 0x10;
    if (uVar9 <= uVar3 + 0x10) {
      uVar4 = uVar9;
    }
    uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
    param_1[2] = uVar4;
    uVar7 = uVar4 + 0xe;
    if (uVar9 <= uVar4 + 0xe) {
      uVar7 = uVar9;
    }
    uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
    param_1[2] = uVar7;
    param_2[3] = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                    uVar9 >> 0x18) << (uVar4 & 7)) >> 0x12 |
                  (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar3 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
  }
  uVar3 = param_1[2];
  uVar9 = param_1[4];
  uVar4 = uVar3 + 0x10;
  if (uVar9 <= uVar3 + 0x10) {
    uVar4 = uVar9;
  }
  uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
  param_1[2] = uVar4;
  uVar7 = uVar4 + 0xe;
  if (uVar9 <= uVar4 + 0xe) {
    uVar7 = uVar9;
  }
  uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
  param_1[2] = uVar7;
  param_2[4] = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18) << (uVar4 & 7)) >> 0x12 |
                (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << (uVar3 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
LAB_00361ace:
  uVar3 = param_1[2];
  uVar9 = param_1[4];
  uVar4 = uVar3 + 0x10;
  if (uVar9 <= uVar3 + 0x10) {
    uVar4 = uVar9;
  }
  uVar8 = *(uint *)(iVar2 + (uVar3 >> 3));
  param_1[2] = uVar4;
  uVar7 = uVar4 + 0xe;
  if (uVar9 <= uVar4 + 0xe) {
    uVar7 = uVar9;
  }
  uVar9 = *(uint *)(iVar2 + (uVar4 >> 3));
  param_1[2] = uVar7;
  param_2[5] = ((((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18) << (uVar4 & 7)) >> 0x12 |
                (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18) << (uVar3 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
  uVar9 = param_1[2];
  uVar3 = param_1[4];
  uVar4 = uVar9;
  if ((int)uVar9 < (int)uVar3) {
    uVar4 = uVar9 + 1;
  }
  bVar1 = *(byte *)(iVar2 + (uVar9 >> 3));
  uVar7 = uVar9;
  if ((int)uVar9 < (int)uVar3) {
    uVar7 = uVar4;
  }
  param_1[2] = uVar7;
  if (-1 < (int)(((uint)bVar1 << (uVar9 & 7)) << 0x18)) {
    param_2[6] = 0x10000;
    return;
  }
  uVar7 = *(uint *)(iVar2 + (uVar4 >> 3));
  uVar9 = uVar4 + 0x10;
  if (uVar3 <= uVar4 + 0x10) {
    uVar9 = uVar3;
  }
  param_1[2] = uVar9;
  uVar5 = *(uint *)(iVar2 + (uVar9 >> 3));
  uVar8 = uVar9 + 0xe;
  if (uVar3 <= uVar9 + 0xe) {
    uVar8 = uVar3;
  }
  param_1[2] = uVar8;
  param_2[6] = ((((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                  uVar5 >> 0x18) << (uVar9 & 7)) >> 0x12 |
                (((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << (uVar4 & 7)) >> 0x10) << 0xe) + 0xe0000000) * 2;
  return;
}
