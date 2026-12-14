// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，操作全局量 LAB_00269f58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00269e80
// 地址：0x269e80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00269e80(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar8 = param_1 + param_3 * 4;
  iVar7 = *(int *)(param_1 + 0x758) + *(int *)(iVar8 + 0x10c0) * 0x20;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar9 = *(int *)(param_1 + 0x654);
    if (param_4 == 0) {
      if (*(int *)(param_1 + 0x10ac) != 0) {
        iVar10 = *(int *)(param_1 + 0x788);
        iVar8 = *(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) +
                *(int *)(param_1 + 0x10ac) + -1;
        if ((iVar10 != *(char *)(iVar9 + iVar8)) && ((param_3 & 0xfffffffd) != 1)) {
          iVar11 = iVar10 >> 1;
          bVar2 = *(byte *)(param_1 + 0x910);
          iVar6 = (int)*(short *)(iVar7 + -0x1e) * (int)(short)*(char *)(iVar9 + iVar8);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar1 = iVar11;
          if (iVar6 < 1) {
            iVar1 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar6 + iVar1,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x918);
          iVar6 = (int)(short)*(char *)(iVar9 + iVar8) * (int)*(short *)(iVar7 + -0x1c);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar1 = iVar11;
          if (iVar6 < 1) {
            iVar1 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar6 + iVar1,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x920);
          iVar6 = (int)(short)*(char *)(iVar9 + iVar8) * (int)*(short *)(iVar7 + -0x1a);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar1 = iVar11;
          if (iVar6 < 1) {
            iVar1 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar6 + iVar1,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x928);
          iVar6 = (int)(short)*(char *)(iVar9 + iVar8) * (int)*(short *)(iVar7 + -0x18);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar1 = iVar11;
          if (iVar6 < 1) {
            iVar1 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar6 + iVar1,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x930);
          iVar6 = (int)(short)*(char *)(iVar9 + iVar8) * (int)*(short *)(iVar7 + -0x16);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar1 = iVar11;
          if (iVar6 < 1) {
            iVar1 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar6 + iVar1,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x938);
          iVar6 = (int)(short)*(char *)(iVar9 + iVar8) * (int)*(short *)(iVar7 + -0x14);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar1 = iVar11;
          if (iVar6 < 1) {
            iVar1 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar6 + iVar1,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x940);
          iVar8 = (int)(short)*(char *)(iVar9 + iVar8) * (int)*(short *)(iVar7 + -0x12);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          if (iVar8 < 1) {
            iVar11 = -iVar11;
          }
          sVar4 = FUN_003e7d00(iVar8 + iVar11,iVar10);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          goto LAB_00269f58;
        }
      }
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x910) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x910) * 2) + *(short *)(iVar7 + -0x1e);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x918) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x918) * 2) + *(short *)(iVar7 + -0x1c);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x920) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x920) * 2) + *(short *)(iVar7 + -0x1a);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x928) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x928) * 2) + *(short *)(iVar7 + -0x18);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x930) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x930) * 2) + *(short *)(iVar7 + -0x16);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x938) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x938) * 2) + *(short *)(iVar7 + -0x14);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x940) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x940) * 2) + *(short *)(iVar7 + -0x12);
    }
    else {
      iVar8 = iVar7 + *(int *)(iVar8 + 0x10d8) * -0x20;
      if (*(int *)(param_1 + 0x10b0) != 0) {
        iVar11 = *(int *)(param_1 + 0x788);
        iVar10 = (*(int *)(param_1 + 0x2cc) * *(int *)(param_1 + 0x10b0) +
                 *(int *)(param_1 + 0x10ac)) - *(int *)(param_1 + 0x2cc);
        if ((iVar11 != *(char *)(iVar9 + iVar10)) && (1 < param_3 - 2)) {
          iVar1 = iVar11 >> 1;
          bVar2 = *(byte *)(param_1 + 0x909);
          iVar5 = (int)*(short *)(iVar8 + 0x12) * (int)(short)*(char *)(iVar9 + iVar10);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar6 = iVar1;
          if (iVar5 < 1) {
            iVar6 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar5 + iVar6,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x90a);
          iVar5 = (int)(short)*(char *)(iVar9 + iVar10) * (int)*(short *)(iVar8 + 0x14);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar6 = iVar1;
          if (iVar5 < 1) {
            iVar6 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar5 + iVar6,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x90b);
          iVar5 = (int)(short)*(char *)(iVar9 + iVar10) * (int)*(short *)(iVar8 + 0x16);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar6 = iVar1;
          if (iVar5 < 1) {
            iVar6 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar5 + iVar6,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x90c);
          iVar5 = (int)(short)*(char *)(iVar9 + iVar10) * (int)*(short *)(iVar8 + 0x18);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar6 = iVar1;
          if (iVar5 < 1) {
            iVar6 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar5 + iVar6,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x90d);
          iVar5 = (int)(short)*(char *)(iVar9 + iVar10) * (int)*(short *)(iVar8 + 0x1a);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar6 = iVar1;
          if (iVar5 < 1) {
            iVar6 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar5 + iVar6,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x90e);
          iVar5 = (int)(short)*(char *)(iVar9 + iVar10) * (int)*(short *)(iVar8 + 0x1c);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          iVar6 = iVar1;
          if (iVar5 < 1) {
            iVar6 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar5 + iVar6,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          bVar2 = *(byte *)(param_1 + 0x90f);
          iVar8 = (int)(short)*(char *)(iVar9 + iVar10) * (int)*(short *)(iVar8 + 0x1e);
          sVar3 = *(short *)(param_2 + (uint)bVar2 * 2);
          if (iVar8 < 1) {
            iVar1 = -iVar1;
          }
          sVar4 = FUN_003e7d00(iVar8 + iVar1,iVar11);
          *(short *)(param_2 + (uint)bVar2 * 2) = sVar3 + sVar4;
          goto LAB_00269f58;
        }
      }
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x909) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x909) * 2) + *(short *)(iVar8 + 0x12);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90a) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90a) * 2) + *(short *)(iVar8 + 0x14);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90b) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90b) * 2) + *(short *)(iVar8 + 0x16);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90c) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90c) * 2) + *(short *)(iVar8 + 0x18);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90d) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90d) * 2) + *(short *)(iVar8 + 0x1a);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90e) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90e) * 2) + *(short *)(iVar8 + 0x1c);
      *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90f) * 2) =
           *(short *)(param_2 + (uint)*(byte *)(param_1 + 0x90f) * 2) + *(short *)(iVar8 + 0x1e);
    }
  }
LAB_00269f58:
  *(undefined2 *)(iVar7 + 2) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x910) * 2);
  *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x918) * 2);
  *(undefined2 *)(iVar7 + 6) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x920) * 2);
  *(undefined2 *)(iVar7 + 8) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x928) * 2);
  *(undefined2 *)(iVar7 + 10) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x930) * 2);
  *(undefined2 *)(iVar7 + 0xc) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x938) * 2);
  *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x940) * 2);
  *(undefined2 *)(iVar7 + 0x12) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x909) * 2);
  *(undefined2 *)(iVar7 + 0x14) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x90a) * 2);
  *(undefined2 *)(iVar7 + 0x16) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x90b) * 2);
  *(undefined2 *)(iVar7 + 0x18) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x90c) * 2);
  *(undefined2 *)(iVar7 + 0x1a) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x90d) * 2);
  *(undefined2 *)(iVar7 + 0x1c) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x90e) * 2);
  *(undefined2 *)(iVar7 + 0x1e) = *(undefined2 *)(param_2 + (uint)*(byte *)(param_1 + 0x90f) * 2);
  return;
}
