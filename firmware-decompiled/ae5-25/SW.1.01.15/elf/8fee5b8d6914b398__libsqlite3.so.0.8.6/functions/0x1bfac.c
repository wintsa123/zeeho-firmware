// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007dcb4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bfac
// 地址：0x1bfac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001bfac(longlong *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint in_fpscr;
  double dVar6;
  longlong lVar7;
  longlong lVar8;

  if ((char)param_1[5] == '\0') {
    lVar7 = 0xc0a4a922ce00;
  }
  else {
    iVar3 = (int)param_1[1];
    iVar5 = *(int *)((int)param_1 + 0xc);
    if (iVar5 < 3) {
      iVar1 = iVar3 + -1;
      iVar2 = (int)((ulonglong)((longlong)iVar1 * 0x51eb851f) >> 0x20);
      iVar3 = ((iVar3 + 0x126b) * 0x8ead) / 100 + ((iVar5 + 0xd) * 0x4ab51) / 10000;
      iVar1 = iVar1 / 400 + (2 - iVar1 / 100);
    }
    else {
      iVar2 = 2 - iVar3 / 100;
      iVar1 = iVar3 / 400 + iVar2;
      iVar3 = ((iVar3 + 0x126c) * 0x8ead) / 100 + (iVar5 * 0x4ab51 + 0x4ab51U) / 10000;
    }
    iVar1 = iVar3 + (int)param_1[2] + iVar1;
    dVar6 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (dVar6 - 1524.5) * 86400000.0;
    lVar7 = FUN_0007dcb4(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20),iVar2,iVar1,param_4);
  }
  *param_1 = lVar7;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  if (*(char *)((int)param_1 + 0x29) != '\0') {
    iVar5 = *(int *)((int)param_1 + 0x14);
    iVar3 = (int)param_1[3] * 60000;
    lVar8 = FUN_0007dcb4(SUB84((double)param_1[4] * 1000.0,0),
                         (int)((ulonglong)((double)param_1[4] * 1000.0) >> 0x20),1,iVar3,param_4);
    lVar7 = lVar7 + lVar8 + (iVar5 * 3600000 + iVar3);
    *param_1 = lVar7;
    if (*(char *)((int)param_1 + 0x2b) != '\0') {
      *(undefined2 *)(param_1 + 5) = 0;
      *(undefined1 *)((int)param_1 + 0x2b) = 0;
      uVar4 = *(int *)((int)param_1 + 0x1c) * 60000;
      *(uint *)param_1 = (uint)lVar7 + *(int *)((int)param_1 + 0x1c) * -60000;
      *(uint *)((int)param_1 + 4) =
           ((int)((ulonglong)lVar7 >> 0x20) - ((int)uVar4 >> 0x1f)) - (uint)((uint)lVar7 < uVar4);
    }
  }
  return;
}
