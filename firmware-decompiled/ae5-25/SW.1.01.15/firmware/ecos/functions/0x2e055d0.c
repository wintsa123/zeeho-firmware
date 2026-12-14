// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e04b6c、FUN_ram_02e04ba2、FUN_ram_02d7e290、FUN_ram_02d88086、FUN_ram_02d8b45c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e055d0
// 地址：0x2e055d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e055d0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_ram_02e04b6c();
  if ((iVar1 == 0) || (iVar1 = FUN_ram_02e04ba2(param_1,0xf), iVar1 == 0)) {
    return 0;
  }
  uVar3 = (uint)*(byte *)(iVar4 + 0x7a) << 8 | (uint)*(byte *)(iVar4 + 0x79) << 0x10 |
          (uint)*(byte *)(iVar4 + 0x7b);
  *(uint *)(iVar4 + 0x98) = uVar3;
  uVar5 = (uint)*(byte *)(iVar4 + 0x7e) | (uint)*(byte *)(iVar4 + 0x7f) << 0x18 |
          (uint)*(byte *)(iVar4 + 0x7c) << 0x10 | (uint)*(byte *)(iVar4 + 0x7d) << 8;
  uVar7 = 0;
  uVar2 = uVar5;
  if ((int)((ulonglong)uVar5 * 0x5a >> 0x20) != 0) {
    if (*(int *)(unaff_gp + 0x6ac) == 0 && *(int *)(unaff_gp + 0x6a8) == 0) {
      *(uint *)(unaff_gp + 0x6a8) = uVar5;
      *(undefined4 *)(unaff_gp + 0x6ac) = 0;
    }
    uVar2 = uVar5 - *(int *)(unaff_gp + 0x6a8);
    uVar7 = -(uint)(uVar5 < uVar2) - *(int *)(unaff_gp + 0x6ac);
  }
  if (*(char *)(iVar4 + 0x78) == '\b') {
    if ((uVar3 != 0) && ((*(uint *)(iVar4 + -0x8c) >> 4 & 1) != 0)) {
      uVar3 = *(uint *)(iVar4 + 0x18c);
      if (((uVar3 <= uVar7) && ((uVar3 != uVar7 || (*(uint *)(iVar4 + 0x188) <= uVar2)))) ||
         (uVar3 == 0 && *(uint *)(iVar4 + 0x188) == 0)) {
        *(code **)(iVar4 + 8) = FUN_ram_02e052e6;
        uVar3 = (uint)((ulonglong)uVar2 * 0x5a);
        iVar6 = (int)((ulonglong)uVar2 * 0x5a >> 0x20) + uVar7 * 0x5a;
        FUN_ram_02d7e290(*(undefined4 *)(iVar4 + 0x6c),1,uVar3,iVar6);
        uVar2 = *(uint *)(iVar4 + 0x1b0) + 90000;
        iVar1 = (uint)(uVar2 < *(uint *)(iVar4 + 0x1b0)) + *(int *)(iVar4 + 0x1b4);
        *(uint *)(iVar4 + 0x1a8) = uVar3;
        *(int *)(iVar4 + 0x1ac) = iVar6;
        if (iVar6 <= iVar1) {
          if (iVar6 != iVar1) {
            return 1;
          }
          if (uVar3 <= uVar2) {
            return 1;
          }
        }
        if (*(char *)(iVar4 + 0x1b8) == '\0') {
          FUN_ram_02d88086(param_1);
          return 1;
        }
        *(undefined1 *)(iVar4 + 0x1b8) = 0;
        return 1;
      }
    }
  }
  else if (((*(char *)(iVar4 + 0x78) == '\t') && (uVar3 != 0)) && (*(int *)(iVar4 + 0x68) != 0)) {
    uVar3 = *(uint *)(iVar4 + 0x18c);
    if (*(uint *)(iVar4 + 0x188) != 0 || uVar3 != 0) {
      if ((uVar7 < uVar3) || ((uVar3 == uVar7 && (uVar2 < *(uint *)(iVar4 + 0x188))))) {
        if (*(char *)(iVar4 + 400) == '\0') {
          FUN_ram_02d8b45c(1);
        }
      }
      else {
        *(undefined4 *)(iVar4 + 0x188) = 0;
        *(undefined4 *)(iVar4 + 0x18c) = 0;
      }
    }
    *(code **)(iVar4 + 8) = FUN_ram_02e051f8;
    FUN_ram_02d7e290(*(undefined4 *)(iVar4 + 0x68),1,(int)((ulonglong)uVar2 * 0x5a),
                     (int)((ulonglong)uVar2 * 0x5a >> 0x20) + uVar7 * 0x5a);
    *(undefined4 *)(unaff_gp + -0x1a04) = 0;
    return 1;
  }
  *(code **)(iVar4 + 8) = FUN_ram_02e04bec;
  return 1;
}
