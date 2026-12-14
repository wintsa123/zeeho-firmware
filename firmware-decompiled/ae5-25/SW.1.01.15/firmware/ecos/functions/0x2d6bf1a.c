// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6c2c8、FUN_ram_02d6c376，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d6bf1a
// 地址：0x2d6bf1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6bf1a(int param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;

  if ((param_1 == 0) || (param_2 < 2)) {
    return 0xffffffff;
  }
  if ((param_2 < 100) && (iVar7 = *(int *)(param_1 + 0x4c), iVar7 != 0)) {
    *(uint *)(param_3 + 4) = param_2;
    if ((*(byte *)(iVar7 + param_2 * 10 + 0x11) >> 6 & 1) == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    *param_3 = uVar5;
    iVar7 = *(int *)(param_1 + 0x4c) + param_2 * 10;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    *(undefined4 *)(param_3 + 0x18) = 0;
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(iVar7 + 0x12);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(iVar7 + 0x16);
  }
  else {
    uVar1 = param_2 - 100 & 0xffff;
    if ((uVar1 < 500) && (iVar7 = *(int *)(param_1 + 0x3c), iVar7 != 0)) {
      if ((int)(uint)*(ushort *)(iVar7 + 0xc) < (int)(param_2 - 99)) {
        return 0xffffffff;
      }
      uVar6 = (uint)*(byte *)(iVar7 + uVar1 * 4 + 0xe);
      iVar7 = *(int *)(param_1 + 0x4c);
      *(uint *)(param_3 + 4) = uVar6;
      if ((*(byte *)(iVar7 + uVar6 * 10 + 0x11) >> 6 & 1) == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      *param_3 = uVar5;
      iVar7 = *(int *)(param_1 + 0x3c) + uVar1 * 4;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0x14) = 0;
      *(undefined4 *)(param_3 + 0x18) = 0;
      *(uint *)(param_3 + 0xc) =
           (uint)*(byte *)(iVar7 + 0x10) << 8 | (uint)*(byte *)(iVar7 + 0xf) << 0x10 |
           (uint)*(byte *)(iVar7 + 0x11);
      uVar3 = FUN_ram_02d6c2c8(*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_3 + 0x10) = uVar3;
    }
    else if (((param_2 - 1000 & 0xffff) < 0x7bc) &&
            (iVar7 = param_2 - 999, iVar7 <= (int)(uint)*(ushort *)(*(int *)(param_1 + 0x38) + 0x3c)
            )) {
      *param_3 = 3;
      *(undefined4 *)(param_3 + 4) = 0;
      iVar2 = *(int *)(param_1 + 0x38);
      *(int *)(param_3 + 8) = iVar7;
      uVar3 = FUN_ram_02d6c376(*(undefined4 *)(iVar2 + 0x34),iVar7 * 2 + -2);
      iVar2 = 1;
      *(undefined4 *)(param_3 + 0x14) = uVar3;
      do {
        uVar1 = (param_2 - 1000) + iVar2;
        if ((0x7ba < uVar1) || ((*(byte *)(uVar1 + *(int *)(param_1 + 0x38) + 0x3e) >> 5 & 1) == 0))
        break;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x7bc);
      uVar3 = FUN_ram_02d6c376(uVar3,iVar2 << 1);
      iVar2 = *(int *)(param_1 + 0x38);
      *(undefined4 *)(param_3 + 0x18) = uVar3;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined4 *)(param_3 + 0x10) = 0;
      bVar4 = *(byte *)(iVar7 + iVar2 + 0x3d) >> 2 & 3;
      if (bVar4 == 1) {
        uVar5 = 0xe1;
      }
      else if (bVar4 == 2) {
        uVar5 = 0xe2;
      }
      else {
        uVar5 = 0xe0;
      }
      param_3[1] = uVar5;
      return 0;
    }
  }
  return 0;
}
