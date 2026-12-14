// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000332e8、__asan_cplus_demangle_fill_extended_operator、__asan_cplus_demangle_type、FUN_0002e7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033e0c
// 地址：0x33e0c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00033e0c(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  bool bVar12;

  pbVar7 = *(byte **)(param_1 + 0xc);
  if (*pbVar7 == 0) {
    bVar10 = 0;
    uVar11 = 0;
  }
  else {
    *(byte **)(param_1 + 0xc) = pbVar7 + 1;
    bVar10 = *pbVar7;
    uVar11 = 0;
    if (pbVar7[1] != 0) {
      *(byte **)(param_1 + 0xc) = pbVar7 + 2;
      uVar11 = (uint)pbVar7[1];
      if (bVar10 == 0x76) {
        if ((uVar11 - 0x30 & 0xff) < 10) {
          uVar2 = FUN_000332e8();
          iVar5 = *(int *)(param_1 + 0x14);
          iVar6 = *(int *)(param_1 + 0x18);
          if (iVar5 < iVar6) {
            iVar9 = iVar5 + 1;
            iVar8 = *(int *)(param_1 + 0x10) + iVar5 * 0x10;
            uVar3 = 0;
          }
          else {
            iVar8 = 0;
            uVar3 = uVar2;
            iVar9 = iVar6;
          }
          if (iVar5 < iVar6) {
            *(undefined4 *)(iVar8 + 4) = uVar3;
            *(int *)(param_1 + 0x14) = iVar9;
          }
          iVar6 = __asan_cplus_demangle_fill_extended_operator(iVar8,uVar11 - 0x30,uVar2);
          if (iVar6 == 0) {
            return 0;
          }
          return iVar8;
        }
      }
      else if (uVar11 == 0x76 && bVar10 == 99) {
        uVar3 = *(undefined4 *)(param_1 + 0x34);
        *(uint *)(param_1 + 0x34) = (uint)(*(int *)(param_1 + 0x30) == 0);
        uVar2 = __asan_cplus_demangle_type();
        if (*(int *)(param_1 + 0x34) == 0) {
          iVar6 = FUN_0002e7a8(param_1,0x34,uVar2);
        }
        else {
          iVar6 = FUN_0002e7a8(param_1,0x35,uVar2,0);
        }
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        return iVar6;
      }
    }
  }
  iVar6 = 0;
  iVar5 = 0x43;
  do {
    iVar8 = iVar6 + (iVar5 - iVar6) / 2;
    bVar1 = **(byte **)(__asan_cplus_demangle_operators + iVar8 * 0x10);
    bVar12 = bVar10 <= bVar1;
    if ((bVar1 == bVar10) &&
       (uVar4 = (uint)(*(byte **)(__asan_cplus_demangle_operators + iVar8 * 0x10))[1],
       bVar12 = uVar11 <= uVar4, uVar4 == uVar11)) {
      iVar6 = *(int *)(param_1 + 0x14);
      if (iVar6 < *(int *)(param_1 + 0x18)) {
        iVar5 = *(int *)(param_1 + 0x10);
        iVar9 = iVar5 + iVar6 * 0x10;
        *(undefined4 *)(iVar9 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar6 + 1;
        *(undefined4 *)(iVar5 + iVar6 * 0x10) = 0x32;
        *(undefined1 **)(iVar9 + 8) = __asan_cplus_demangle_operators + iVar8 * 0x10;
        return iVar9;
      }
      return 0;
    }
    if (!bVar12) {
      iVar6 = iVar8 + 1;
      iVar8 = iVar5;
    }
    iVar5 = iVar8;
  } while (iVar6 != iVar8);
  return 0;
}
