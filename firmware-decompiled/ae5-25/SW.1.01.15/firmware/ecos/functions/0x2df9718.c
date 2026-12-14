// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dec63a、FUN_ram_02d1b4fc、FUN_ram_02d10b6c、FUN_ram_02dea486、FUN_ram_02dec296，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df9718
// 地址：0x2df9718
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df9718(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint local_34;

  uVar6 = *(undefined4 *)(param_1 + 0x178);
  uVar7 = *(undefined4 *)(param_1 + 0x18c);
  uVar8 = *(undefined4 *)(param_1 + 0x188);
  uVar9 = *(undefined4 *)(param_1 + 0xa2c);
  uVar4 = 0;
  local_34 = 0;
  if ((param_2 == 0x7634706d) || (param_2 == 0x5634504d)) {
    uVar10 = 0;
    do {
      iVar1 = FUN_ram_02dec63a(param_1,1,param_1 + 0xa08);
      if (iVar1 == 2) {
        return 2;
      }
      uVar3 = uVar10 << 8;
      uVar10 = uVar4 | uVar3;
      iVar1 = *(int *)(param_1 + 0xa2c);
      uVar3 = uVar4 | uVar3 & 0xffffff;
      uVar4 = *(uint *)(param_1 + 0xa08) & 0xff;
      *(int *)(param_1 + 0xa2c) = iVar1 + -1;
      if ((uVar3 == 1) && ((*(uint *)(param_1 + 0xa08) & 0xf0) == 0x20)) {
        *(undefined1 *)(*(int *)(param_1 + 0x9dc) + param_1 + 0x275) = 1;
        break;
      }
    } while (iVar1 + -1 != 0);
    uVar4 = *(uint *)(param_1 + 0x178) - 4;
    *(uint *)(param_1 + 0x17c) =
         *(int *)(param_1 + 0x17c) + -1 + (uint)(uVar4 < *(uint *)(param_1 + 0x178));
    *(uint *)(param_1 + 0x178) = uVar4;
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + -4;
    *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + 4;
    if (*(char *)(param_1 + *(int *)(param_1 + 0x9dc) + 0x275) == '\x01') {
      iVar11 = param_1 + *(int *)(param_1 + 0x9dc) * 4;
      *(int *)(iVar11 + 0x280) = iVar1 + 3;
      iVar5 = (iVar1 + 2U & 0xffe0) + 0x20;
      uVar2 = FUN_ram_02d1b4fc(iVar5);
      *(undefined4 *)(iVar11 + 0x278) = uVar2;
      iVar1 = *(int *)(param_1 + (*(int *)(param_1 + 0x9dc) + 0x9e) * 4);
      if (iVar1 == 0) {
        return 0x11;
      }
      FUN_ram_02d10b6c(iVar1,0,iVar5);
      for (uVar4 = 0; uVar4 < *(uint *)(param_1 + (*(int *)(param_1 + 0x9dc) + 0xa0) * 4);
          uVar4 = uVar4 + 1) {
        iVar1 = FUN_ram_02dec63a(param_1,1,param_1 + 0xa08);
        if (iVar1 == 2) {
          return 2;
        }
        *(char *)(*(int *)(param_1 + (*(int *)(param_1 + 0x9dc) + 0x9e) * 4) + uVar4) =
             (char)*(undefined4 *)(param_1 + 0xa08);
      }
    }
  }
  else if (param_2 == 0x31637661) {
    while (*(int *)(param_1 + 0xa2c) != 0) {
      iVar1 = FUN_ram_02dec63a(param_1,4,&local_34);
      if (iVar1 == 2) {
        return 2;
      }
      iVar1 = FUN_ram_02dec63a(param_1,4,param_1 + 0xa08);
      if (iVar1 == 2) {
        return 2;
      }
      uVar2 = *(undefined4 *)(param_1 + 0xa08);
      *(char *)(param_1 + 0x6a4) = (char)((uint)uVar2 >> 0x18);
      *(char *)(param_1 + 0x6a5) = (char)((uint)uVar2 >> 0x10);
      *(char *)(param_1 + 0x6a6) = (char)((uint)uVar2 >> 8);
      *(char *)(param_1 + 0x6a7) = (char)uVar2;
      iVar1 = FUN_ram_02dea486(param_1 + 0x6a4);
      if ((iVar1 == 0x43637661) && (8 < local_34)) {
        iVar1 = param_1 + *(int *)(param_1 + 0x9dc) * 4;
        iVar5 = (local_34 - 9 & 0xffe0) + 0x20;
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x9dc) + 0x275) = 1;
        *(uint *)(iVar1 + 0x280) = local_34 - 8;
        uVar2 = FUN_ram_02d1b4fc(iVar5);
        *(undefined4 *)(iVar1 + 0x278) = uVar2;
        iVar1 = *(int *)(param_1 + (*(int *)(param_1 + 0x9dc) + 0x9e) * 4);
        if (iVar1 == 0) {
          return 0x11;
        }
        FUN_ram_02d10b6c(iVar1,0,iVar5);
        for (uVar4 = 0; uVar4 < *(uint *)(param_1 + (*(int *)(param_1 + 0x9dc) + 0xa0) * 4);
            uVar4 = uVar4 + 1) {
          iVar1 = FUN_ram_02dec63a(param_1,1,param_1 + 0xa08);
          if (iVar1 == 2) {
            return 2;
          }
          *(char *)(*(int *)(param_1 + (*(int *)(param_1 + 0x9dc) + 0x9e) * 4) + uVar4) =
               (char)*(undefined4 *)(param_1 + 0xa08);
        }
        break;
      }
      iVar1 = FUN_ram_02dec296(param_1,local_34,local_34 - 8,0);
      if (iVar1 == 1) {
        return 2;
      }
      *(uint *)(param_1 + 0xa2c) = *(int *)(param_1 + 0xa2c) - local_34;
    }
  }
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x178) = uVar6;
  *(undefined4 *)(param_1 + 0x18c) = uVar7;
  *(undefined4 *)(param_1 + 0x188) = uVar8;
  *(undefined4 *)(param_1 + 0xa2c) = uVar9;
  return 1;
}
