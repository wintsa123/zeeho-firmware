// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ac0、avio_skip、avio_rl16、avio_r8、FUN_0009f3a4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030fa4
// 地址：0x30fa4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00030fa4(int param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_r1;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  longlong lVar13;

  iVar10 = *(int *)(param_1 + 0xc);
  iVar9 = *(int *)(param_1 + 0x10);
  uVar12 = FUN_00030ac0();
  iVar8 = (int)uVar12;
  if (iVar8 != 0) {
    avio_skip(iVar9,(int)((ulonglong)uVar12 >> 0x20),5,0);
    iVar3 = avio_rl16(iVar9);
    *(int *)(*(int *)(iVar8 + 8) + 0x78) = iVar3 << 3;
    uVar4 = avio_rl16(iVar9);
    *(undefined4 *)(*(int *)(iVar8 + 8) + 0x7c) = uVar4;
    bVar2 = avio_r8(iVar9);
    *(uint *)(*(int *)(iVar8 + 8) + 0x7c) = (uint)bVar2 * *(int *)(*(int *)(iVar8 + 8) + 0x7c);
    uVar5 = avio_r8(iVar9);
    iVar3 = *(int *)(iVar8 + 8);
    if ((int)(uVar5 << 0x1f) < 0) {
      iVar6 = 0x32;
    }
    else {
      iVar6 = 2;
    }
    *(int *)(iVar3 + 100) = iVar6;
    if ((uVar5 & 2) != 0) {
      if ((uVar5 & 0x10) == 0) {
        iVar7 = 0x100;
      }
      else {
        iVar7 = 0x200;
      }
      *(uint *)(iVar3 + 100) = (uint)bVar2 * iVar7 + iVar6;
    }
    uVar4 = 0x5842494e;
    if ((uVar5 & 4) == 0) {
      uVar4 = 0x42545854;
    }
    *(undefined4 *)(iVar3 + 0x30) = uVar4;
    iVar3 = FUN_0009f3a4();
    if (iVar3 == 0) {
      **(byte **)(*(int *)(iVar8 + 8) + 0x60) = bVar2;
      *(char *)(*(int *)(*(int *)(iVar8 + 8) + 0x60) + 1) = (char)uVar5;
      iVar3 = avio_read(iVar9,*(int *)(*(int *)(iVar8 + 8) + 0x60) + 2,
                        *(int *)(*(int *)(iVar8 + 8) + 100) + -2);
      if (iVar3 < 0) {
        return 0xfffffffb;
      }
      if (*(int *)(iVar9 + 0x58) == 0) {
        return 0;
      }
      lVar13 = avio_size(iVar9);
      uVar11 = (uint)(lVar13 + -9);
      uVar5 = *(uint *)(*(int *)(iVar8 + 8) + 100);
      piVar1 = (int *)(iVar10 + 0x18);
      *piVar1 = uVar11 - uVar5;
      *(uint *)(iVar10 + 0x1c) =
           ((int)((ulonglong)(lVar13 + -9) >> 0x20) - ((int)uVar5 >> 0x1f)) - (uint)(uVar11 < uVar5)
      ;
      FUN_00092774(param_1,piVar1,0,0);
      iVar8 = *(int *)(*(int *)(iVar8 + 8) + 100) + 9;
      avio_seek(iVar9,extraout_r1,iVar8,iVar8 >> 0x1f,0);
      return 0;
    }
  }
  return 0xfffffff4;
}
