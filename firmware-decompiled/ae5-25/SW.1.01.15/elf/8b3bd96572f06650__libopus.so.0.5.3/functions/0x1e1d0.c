// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001af2c、FUN_0001ae28、LZCOUNT、FUN_000369b0、FUN_0001e130，操作全局量 DAT_0003ab2c、DAT_00038584，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e1d0
// 地址：0x1e1d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e1d0(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  iVar3 = FUN_0001af2c(*(int *)(&DAT_0003ab2c + (param_6 + -1) * 4) * param_5 + param_2);
  lVar2 = (longlong)((short)param_2 * 0x7fff) * (longlong)iVar3;
  uVar1 = (ushort)((ulonglong)lVar2 >> 0x10) >> 0xf | (ushort)((int)((ulonglong)lVar2 >> 0x20) << 1)
  ;
  iVar3 = (int)(short)uVar1 * (int)(short)uVar1 >> 0x10;
  uVar4 = FUN_0001ae28(iVar3);
  uVar5 = FUN_0001ae28(0x7fff - iVar3);
  if ((int)param_2 < (int)(param_4 * 8)) {
    iVar3 = 0;
  }
  else {
    iVar6 = 1;
    do {
      iVar3 = iVar6;
      iVar6 = iVar3 + 1;
    } while ((int)(param_4 * (iVar3 + 1) * iVar3 + ((int)param_4 >> 2)) < (int)param_2);
  }
  if (param_4 < 0x101) {
    iVar6 = (int)((ulonglong)(param_2 >> (-LZCOUNT(-param_4 & param_4) + 0x1fU & 0xff)) *
                  (ulonglong)
                  (uint)(&DAT_00038584)[param_4 >> (-LZCOUNT(-param_4 & param_4) + 0x20U & 0xff)] >>
                 0x20);
    if (param_4 <= param_2 - param_4 * iVar6) {
      iVar6 = iVar6 + 1;
    }
  }
  else {
    iVar6 = FUN_000369b0(param_2,param_4);
  }
  if (0 < (int)param_4) {
    uVar7 = 0;
    do {
      while (param_3 != -1) {
        FUN_0001e130(param_1,iVar6,1,uVar4,(int)(short)-(short)uVar5);
        if (iVar3 == 0) goto LAB_0001e288;
        uVar7 = uVar7 + 1;
        FUN_0001e130(param_1,iVar6,iVar3,uVar5,(int)(short)-(short)uVar4);
        param_1 = param_1 + iVar6 * 2;
        if (param_4 == uVar7) {
          return;
        }
      }
      if (iVar3 != 0) {
        FUN_0001e130(param_1,iVar6,iVar3,uVar5,uVar4);
      }
      FUN_0001e130(param_1,iVar6,1,uVar4,uVar5);
LAB_0001e288:
      uVar7 = uVar7 + 1;
      param_1 = param_1 + iVar6 * 2;
    } while (param_4 != uVar7);
  }
  return;
}
