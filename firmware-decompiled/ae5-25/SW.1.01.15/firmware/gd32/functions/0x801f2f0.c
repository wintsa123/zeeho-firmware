// 功能：功能未能确认；检查 *param_1 == 0xc；调用 0x803b578、0x801ef8c、0x801efa6；调用方含 0x801f4ec、0x801f590。
// 名称：FUN_0801f2f0
// 地址：0x801f2f0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801f2f0(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;

  bVar2 = param_1[4];
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_0803b578(1,0,param_3,param_4,param_4);
  FUN_0801ef8c();
  FUN_0803b578(0xb,0x20);
  FUN_0803b578(3,0);
  FUN_0803b578(2,0x80);
  FUN_0803b578(4,0x7f);
  FUN_0801efa6(param_1[1]);
  FUN_0801efbe(param_1[2]);
  FUN_0801efd6(param_1[0x16]);
  if (*param_1 == 0xc) {
    FUN_0803b578(0xd,param_1[3] | param_1[5] << 4);
    FUN_0803b578(1,*param_1);
  }
  if ((*param_1 == 0xe) || (*param_1 == 4)) {
    FUN_0803b5dc(bVar2,*(undefined4 *)(param_1 + 0xc));
    FUN_0803b578(0xd,param_1[3] | 0x80);
    FUN_0803b578(1,*param_1);
    bVar2 = 0;
  }
  bVar1 = false;
  do {
    uVar3 = FUN_0803b540(4);
    if ((uVar3 & 1) != 0) {
      FUN_0803b578(4,1);
      uVar4 = 0xf3;
LAB_0801f3a6:
      FUN_0803b5c4(0xd,0x80);
      FUN_0803b578(1,0);
      return uVar4;
    }
    if ((uVar3 & 2) != 0) {
      bVar2 = FUN_0803b540(6);
      param_1[0x15] = bVar2;
      if ((bVar2 & 8) == 0) {
        FUN_0803b578(4,2);
        uVar4 = 0xf4;
      }
      else {
        bVar2 = FUN_0803b540(0xe);
        param_1[0x14] = bVar2 & 0x1f;
        uVar4 = 0xf5;
      }
      goto LAB_0801f3a6;
    }
    if ((uVar3 & 4) != 0) {
      if (bVar2 != 0) {
        if (bVar2 < 0x21) {
          FUN_0803b5dc(bVar2,*(undefined4 *)(param_1 + 0xc));
          bVar2 = 0;
        }
        else {
          FUN_0803b5dc(0x20,*(undefined4 *)(param_1 + 0xc));
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x20;
          bVar2 = bVar2 - 0x20;
        }
        FUN_0803b5ac(0xd,0x80);
      }
      FUN_0803b578(4,4);
    }
    if ((uVar3 & 8) != 0) {
      if (bVar1) {
        FUN_0803b618(0x20,*(int *)(param_1 + 0x10) + (uint)param_1[7]);
        param_1[7] = param_1[7] + 0x20;
      }
      FUN_0803b578(4,8);
    }
    uVar4 = 0;
    if (((uVar3 & 0x10) != 0) && (*param_1 == 0xe)) {
      FUN_0803b578(4,0x10);
      goto LAB_0801f3a6;
    }
    if (((uVar3 & 0x20) != 0) && ((*param_1 & 0xfb) == 8)) {
      bVar2 = FUN_0803b540(0xc);
      param_1[8] = bVar2 & 7;
      bVar2 = FUN_0803b540(10);
      FUN_0803b618(bVar2 & 0x7f,*(int *)(param_1 + 0x10) + (uint)param_1[7]);
      bVar2 = (bVar2 & 0x7f) + param_1[7];
      param_1[7] = bVar2;
      if ((bVar2 == param_1[6]) || (param_1[6] == 0)) {
        FUN_0803b578(4,0x20);
      }
      else {
        uVar4 = 0xf4;
      }
      goto LAB_0801f3a6;
    }
    if ((uVar3 & 0x40) != 0) {
      FUN_0803b578(4,0x40);
      if (*param_1 == 4) goto LAB_0801f3a6;
      if (*param_1 == 0xc) {
        bVar1 = true;
      }
    }
  } while( true );
}
