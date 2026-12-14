// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 LAB_00232da0、LAB_00232cde，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00232b90
// 地址：0x232b90
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00232b90(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  bVar7 = param_2 != 0;
  iVar6 = param_1[0x5c1];
  if (iVar6 == 0 || bVar7) {
    iVar6 = (1 << (param_1[0x5bf] & 0xffU)) + -1;
    param_1[0x5c1] = iVar6;
  }
  if (iVar6 < 0x80) {
    uVar1 = FUN_003e7d00(0x100,iVar6 + 1);
    iVar3 = *param_1;
    if (iVar3 != 0 && !bVar7) {
      iVar5 = param_1[1];
      if (iVar5 != 0) goto LAB_00232da0;
      iVar2 = param_1[0x5c3];
LAB_00232cde:
      iVar5 = FUN_003e7d00(7,uVar1);
      iVar5 = iVar2 * 5 + iVar5;
      if (iVar5 < 3) {
        iVar5 = 3;
      }
      if (iVar6 < iVar5 || iVar5 < iVar3) {
        iVar5 = iVar3;
      }
      param_1[1] = iVar5;
      if (param_1[2] == 0 || bVar7) goto LAB_00232d1c;
LAB_00232d64:
      if (param_1[0x5be] != 0) {
        return;
      }
      goto LAB_00232d58;
    }
    iVar2 = param_1[0x5c3];
    iVar3 = FUN_003e7d00(3,uVar1);
    iVar5 = param_1[1];
    iVar3 = iVar2 * 3 + iVar3;
    if (iVar3 < 2) {
      iVar3 = 2;
    }
    if (iVar6 < iVar3 || iVar3 < iVar2 + 1) {
      iVar3 = iVar2 + 1;
    }
    *param_1 = iVar3;
    if (iVar5 == 0 || bVar7) goto LAB_00232cde;
LAB_00232da0:
    if (param_1[2] != 0) goto LAB_00232d64;
    iVar2 = param_1[0x5c3];
LAB_00232d1c:
    iVar3 = FUN_003e7d00(0x15,uVar1);
    iVar3 = iVar3 + iVar2 * 7;
    if (iVar3 < 4) {
      iVar3 = 4;
    }
    if (iVar6 < iVar3 || iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    param_1[2] = iVar3;
  }
  else {
    iVar5 = *param_1;
    iVar3 = 0xfff;
    if (iVar6 < 0x1000) {
      iVar3 = iVar6;
    }
    iVar3 = iVar3 + 0x80 >> 8;
    if (iVar5 == 0 || bVar7) {
      iVar2 = param_1[1];
      iVar4 = param_1[0x5c3];
      iVar5 = iVar3 + 2 + iVar4 * 3;
      if (iVar5 < iVar4 + 1 || iVar6 < iVar5) {
        iVar5 = iVar4 + 1;
      }
      *param_1 = iVar5;
      if (iVar2 == 0 || bVar7) goto LAB_00232c1a;
LAB_00232d92:
      if (param_1[2] != 0) goto LAB_00232d64;
      iVar4 = param_1[0x5c3];
    }
    else {
      iVar2 = param_1[1];
      if (iVar2 != 0) goto LAB_00232d92;
      iVar4 = param_1[0x5c3];
LAB_00232c1a:
      iVar2 = iVar4 * 5 + iVar3 * 4 + 3;
      if (iVar2 < iVar5 || iVar6 < iVar2) {
        iVar2 = iVar5;
      }
      param_1[1] = iVar2;
      if (param_1[2] != 0 && !bVar7) goto LAB_00232d64;
    }
    iVar3 = iVar3 * 0x11 + 4 + iVar4 * 7;
    if (iVar6 < iVar3 || iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    param_1[2] = iVar3;
  }
  if (param_1[0x5be] != 0 && !bVar7) {
    return;
  }
LAB_00232d58:
  param_1[0x5be] = 0x40;
  return;
}
