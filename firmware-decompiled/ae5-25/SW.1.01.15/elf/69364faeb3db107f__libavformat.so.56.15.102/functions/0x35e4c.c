// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4、avpriv_dca_convert_bitstream、FUN_000ad2d8、FUN_000adb1c，操作全局量 LAB_00035f48，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035e4c
// 地址：0x35e4c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00035e4c(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *__s;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 local_168;
  undefined4 local_154;
  uint local_150;
  undefined1 uStack_14c;
  undefined1 uStack_14b;
  ushort uStack_14a;
  byte bStack_148;
  undefined1 uStack_147;
  undefined2 uStack_146;
  undefined4 uStack_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  int local_128 [63];
  int aiStack_2c [2];

  __s = local_128;
  memset(__s,0,0x100);
  iVar10 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar9 = iVar4;
  if (0xfff < iVar4) {
    iVar9 = 0x1000;
  }
  local_150 = 0;
  uStack_14c = (undefined1)uStack_13c;
  uStack_14b = (undefined1)((uint)uStack_13c >> 8);
  uStack_14a = (ushort)((uint)uStack_13c >> 0x10);
  bStack_148 = (byte)uVar3;
  uStack_147 = (undefined1)((uint)uVar3 >> 8);
  uStack_146 = (undefined2)((uint)uVar3 >> 0x10);
  local_140 = 0;
  iVar2 = 0;
  local_138 = 0;
  local_154 = 0;
  local_130 = 0;
  local_168 = 0;
  uStack_134 = uStack_13c;
  uStack_12c = uStack_13c;
  if ((ushort *)(iVar9 + iVar10) < (ushort *)(iVar4 + -2 + iVar10)) {
    uVar8 = 0xffffffff;
    puVar6 = (ushort *)(iVar9 + iVar10);
    do {
      uVar1 = *puVar6;
      puVar7 = puVar6 + 1;
      uVar8 = (uint)(uVar1 >> 8) | (uVar1 & 0xff) << 8 | uVar8 << 0x10;
      if (3 < (int)puVar6 - iVar10) {
        uVar5 = (int)(short)uVar1 - (int)(short)puVar6[-2];
        if ((int)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        local_168 = CONCAT44(local_168._4_4_ +
                             ((int)uVar5 >> 0x1f) + (uint)CARRY4((uint)local_168,uVar5),
                             (uint)local_168 + uVar5);
      }
      if (uVar8 == 0x7ffe8001) {
        iVar9 = 0;
LAB_00035f48:
        iVar10 = avpriv_dca_convert_bitstream(puVar6 + -1,0xc,&local_154);
        if (((((iVar10 < 0) ||
              ((((local_150 & 1) << 0x18 | (local_150 >> 8 & 0xff) << 0x10) >> 0x12) + 1 < 8)) ||
             ((((local_150._1_3_ & 3) << 0x18 | ((local_150._1_3_ & 0xff00) >> 8) << 0x10 |
               (uint)(local_150._1_3_ >> 0x10) << 8) >> 0xc) + 1 < 0x5f)) ||
            ((uVar5 = (CONCAT11(uStack_14b,uStack_14c) & 0x3f) >> 2,
             *(int *)(&avpriv_dca_sample_rates + uVar5 * 4) == 0 ||
             ((int)((CONCAT13(bStack_148,CONCAT21(uStack_14a,uStack_14b)) << 0x18 |
                     ((CONCAT21(uStack_14a,uStack_14b) & 0xff00) >> 8) << 0x10 |
                     (uint)(uStack_14a >> 8) << 8 | (uint)bStack_148) << 3) < 0)))) ||
           ((CONCAT12(bStack_148,uStack_14a) & 7) >> 1 == 3)) {
          iVar10 = *(int *)(param_1 + 4);
          iVar4 = *(int *)(param_1 + 8);
        }
        else {
          iVar9 = iVar9 + uVar5 * 4;
          iVar10 = *(int *)(param_1 + 4);
          iVar4 = *(int *)(param_1 + 8);
          __s[iVar9] = __s[iVar9] + 1;
        }
      }
      else {
        if (uVar8 == 0xfe7f0180) {
          iVar9 = 1;
          goto LAB_00035f48;
        }
        if (uVar8 == 0x1fffe800) {
          if ((ushort)(puVar6[1] << 8 | puVar6[1] >> 8 & 0xfff0) == 0x7f0) {
            iVar9 = 2;
            goto LAB_00035f48;
          }
        }
        else if ((uVar8 == 0xff1f00e8) && ((ushort)((*puVar7 & 0xf0) << 8 | *puVar7 >> 8) == 0xf007)
                ) {
          iVar9 = 3;
          goto LAB_00035f48;
        }
      }
      puVar6 = puVar7;
    } while (puVar7 < (ushort *)(iVar4 + -2 + iVar10));
    iVar2 = local_128[0];
  }
  iVar10 = 0;
  iVar9 = iVar2;
  while( true ) {
    iVar10 = iVar10 + iVar2;
    if (iVar9 < iVar2) {
      iVar9 = iVar2;
    }
    if (__s == aiStack_2c) break;
    __s = __s + 1;
    iVar2 = *__s;
  }
  if (((iVar9 < 4) || (iVar2 = FUN_000ad2d8(iVar4,iVar9), 0x7fff < iVar2)) ||
     (iVar9 * 4 <= iVar10 * 3)) {
    return 0;
  }
  uVar11 = FUN_000adb1c((uint)local_168,local_168._4_4_,iVar4,iVar4 >> 0x1f);
  if ((int)((ulonglong)uVar11 >> 0x20) < (int)(uint)((uint)uVar11 < 0xc9)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x33;
  }
  return uVar3;
}
