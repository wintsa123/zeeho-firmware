// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00027270、LZCOUNT，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020a7c
// 地址：0x20a7c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00020a7c(void *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;

  memset(param_1,0,0x4cb8);
  iVar1 = FUN_00027270(param_1,param_2);
  iVar2 = FUN_00027270((int)param_1 + 0x2630,param_2);
  uVar8 = *(undefined4 *)((int)param_1 + 0x11e4);
  uVar12 = *(undefined4 *)((int)param_1 + 0x11ec);
  uVar14 = *(undefined4 *)((int)param_1 + 0x1220);
  uVar11 = *(undefined4 *)((int)param_1 + 0x11f0);
  uVar3 = *(undefined4 *)((int)param_1 + 0x11f4);
  uVar10 = *(undefined4 *)((int)param_1 + 0x121c);
  *(undefined4 *)((int)param_1 + 0x4ca0) = 1;
  *(undefined4 *)((int)param_1 + 0x4ca4) = 1;
  uVar4 = *(undefined4 *)((int)param_1 + 0x1218);
  *param_3 = 1;
  param_3[1] = 1;
  uVar13 = *(undefined4 *)((int)param_1 + 0x1228);
  param_3[2] = uVar8;
  uVar9 = *(undefined4 *)((int)param_1 + 0x17e8);
  uVar8 = *(undefined4 *)((int)param_1 + 0x17dc);
  uVar7 = *(undefined4 *)((int)param_1 + 0x1264);
  param_3[5] = uVar3;
  uVar3 = *(undefined4 *)((int)param_1 + 0x11d0);
  param_3[6] = uVar10;
  param_3[7] = uVar4;
  iVar5 = *(int *)((int)param_1 + 0x11f8);
  param_3[10] = uVar9;
  param_3[0xb] = uVar8;
  bVar15 = iVar5 != 0x10;
  param_3[3] = uVar12;
  param_3[0x11] = (short)iVar5 * 1000;
  param_3[0x12] = uVar3;
  if (bVar15) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)((int)param_1 + 0x1c);
  }
  param_3[4] = uVar11;
  if (!bVar15) {
    uVar6 = LZCOUNT(uVar6);
  }
  param_3[8] = uVar14;
  param_3[9] = uVar13;
  param_3[0xc] = uVar7;
  if (!bVar15) {
    uVar6 = uVar6 >> 5;
  }
  param_3[0x13] = uVar6;
  return iVar2 + iVar1;
}
