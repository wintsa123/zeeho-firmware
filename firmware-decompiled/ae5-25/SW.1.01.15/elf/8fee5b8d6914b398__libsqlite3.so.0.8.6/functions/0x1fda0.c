// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dcb4、SBORROW4、FUN_0007db7c、NAN，根据条件分支处理。
// 名称：FUN_0001fda0
// 地址：0x1fda0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0001fda0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;

  lVar8 = FUN_0007dcb4(param_1,param_2,param_5,param_6,param_6);
  iVar4 = (int)((ulonglong)lVar8 >> 0x20);
  uVar2 = (uint)lVar8;
  if ((int)((param_4 - iVar4) - (uint)(param_3 < uVar2)) < 0 !=
      (SBORROW4(param_4,iVar4) != SBORROW4(param_4 - iVar4,(uint)(param_3 < uVar2)))) {
    return 0xffffffff;
  }
  if ((int)((iVar4 - param_4) - (uint)(uVar2 < param_3)) < 0 ==
      (SBORROW4(iVar4,param_4) != SBORROW4(iVar4 - param_4,(uint)(uVar2 < param_3)))) {
    dVar7 = (double)FUN_0007db7c(param_3,param_4);
    dVar6 = (double)CONCAT44(param_2,param_1);
    bVar1 = (byte)(((uint)(dVar6 == dVar7) << 0x1e) >> 0x18);
    cVar5 = -((char)((byte)(((uint)(dVar6 < dVar7) << 0x1f) >> 0x18) | bVar1) >> 7);
    if (!(bool)(bVar1 >> 6) && (bool)cVar5 == (NAN(dVar6) || NAN(dVar7))) {
      return 0xffffffff;
    }
    if (cVar5 == '\0') {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    if (lVar8 == -0x8000000000000000) {
      if (0.0 < (double)CONCAT44(param_2,param_1)) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = 1;
      }
      return uVar3;
    }
    uVar3 = 1;
  }
  return uVar3;
}
