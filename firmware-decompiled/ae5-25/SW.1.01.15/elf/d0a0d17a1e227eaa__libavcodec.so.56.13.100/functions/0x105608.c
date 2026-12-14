// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00340694、FUN_00104e88、FUN_001051a8、FUN_001054b8、memmove，操作全局量 PTR_DAT_005bd884、DAT_00439b0c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00105608
// 地址：0x105608
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00105608(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  void *__dest;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int local_70;
  int local_58;
  int local_30;
  int local_2c [2];

  iVar9 = *(int *)(param_1 + 0x3c);
  iVar13 = *(int *)(iVar9 + 4);
  param_2[0x13] = *(int *)(param_4 + 0x1c) << 1;
  puVar10 = (&PTR_DAT_005bd884)[8 - iVar13];
  iVar1 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar1) {
    local_58 = *(int *)(param_4 + 0x18);
    uVar11 = *(int *)(param_4 + 0x1c) * 8;
    if (uVar11 < 0x7ffffff8 && local_58 != 0) {
      uVar11 = uVar11 + 8;
    }
    else {
      uVar11 = 8;
      local_58 = 0;
    }
    if (0 < *(int *)(param_4 + 0x1c)) {
      uVar5 = 0;
      local_70 = *param_2 + 4;
      iVar1 = 0;
      __dest = (void *)(iVar9 + 8);
      do {
        while( true ) {
          uVar2 = uVar5 + 2;
          if (uVar11 <= uVar5 + 2) {
            uVar2 = uVar11;
          }
          uVar7 = *(uint *)(local_58 + (uVar5 >> 3));
          uVar15 = *(uint *)(local_58 + (uVar2 >> 3));
          uVar6 = uVar2 + iVar13 + -2;
          if (uVar11 < uVar6) {
            uVar6 = uVar11;
          }
          uVar6 = (8 - iVar13) + uVar6;
          uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                   uVar7 >> 0x18) << (uVar5 & 7)) >> 0x1e;
          uVar2 = ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                   uVar15 >> 0x18) << (uVar2 & 7)) >> (0x22U - iVar13 & 0xff);
          uVar5 = uVar6;
          if (uVar11 <= uVar6) {
            uVar5 = uVar11;
          }
          iVar12 = (int)*(short *)(iVar9 + 0x80c) +
                   ((int)*(short *)(puVar10 + uVar2 * 2) * (int)*(short *)(iVar9 + 0x842) >> 10);
          FUN_00104e88(iVar9 + 0x80c,(int)uVar2 >> (iVar13 - 6U & 0xff));
          if (0x3ffe < iVar12) {
            iVar12 = 0x3fff;
          }
          if (iVar12 < -0x4000) {
            iVar12 = -0x4000;
          }
          iVar3 = (int)*(short *)(iVar9 + 0x87a) * (int)*(short *)(&DAT_00439b0c + uVar7 * 2) >> 10;
          iVar8 = *(short *)(iVar9 + 0x844) + iVar3;
          if (0x3ffe < iVar8) {
            iVar8 = 0x3fff;
          }
          FUN_001051a8(iVar9 + 0x844,iVar3,uVar7);
          iVar3 = *(int *)(iVar9 + 0x808);
          if (iVar8 < -0x4000) {
            iVar8 = -0x4000;
          }
          iVar14 = iVar9 + iVar3 * 2;
          *(short *)(iVar14 + 8) = (short)iVar8 + (short)iVar12;
          *(int *)(iVar9 + 0x808) = iVar3 + 2;
          *(short *)(iVar14 + 10) = (short)iVar12 - (short)iVar8;
          FUN_001054b8((void *)((int)__dest + (iVar3 + 0x7fffffea) * 2),&local_30,local_2c);
          uVar4 = (ushort)(local_30 >> 0x1f) ^ 0x7fff;
          if (((local_30 >> 0xb) + 0x8000U & 0xffff0000) == 0) {
            uVar4 = (ushort)(local_30 >> 0xb);
          }
          *(ushort *)(local_70 + -4) = uVar4;
          uVar4 = (ushort)(local_2c[0] >> 0x1f) ^ 0x7fff;
          iVar12 = *(int *)(iVar9 + 0x808);
          if (((local_2c[0] >> 0xb) + 0x8000U & 0xffff0000) == 0) {
            uVar4 = (ushort)(local_2c[0] >> 0xb);
          }
          *(ushort *)(local_70 + -2) = uVar4;
          if (0x3ff < iVar12) break;
          iVar1 = iVar1 + 1;
          local_70 = local_70 + 4;
          if (*(int *)(param_4 + 0x1c) <= iVar1) goto LAB_001057f8;
        }
        local_70 = local_70 + 4;
        memmove(__dest,(void *)((int)__dest + (iVar12 + 0x7fffffea) * 2),0x2c);
        iVar1 = iVar1 + 1;
        iVar12 = *(int *)(param_4 + 0x1c);
        *(undefined4 *)(iVar9 + 0x808) = 0x16;
      } while (iVar1 < iVar12);
    }
LAB_001057f8:
    *param_3 = 1;
    iVar1 = *(int *)(param_4 + 0x1c);
  }
  return iVar1;
}
