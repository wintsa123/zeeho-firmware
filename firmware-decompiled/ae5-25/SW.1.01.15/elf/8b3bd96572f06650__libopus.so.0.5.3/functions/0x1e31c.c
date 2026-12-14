// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000369b0，操作全局量 DAT_00038584，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e31c
// 地址：0x1e31c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

uint FUN_0001e31c(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;

  if ((int)param_3 < 2) {
    uVar2 = 1;
  }
  else {
    if ((int)param_3 < 0x101) {
      iVar5 = (int)((ulonglong)(param_2 >> (-LZCOUNT(-param_3 & param_3) + 0x1fU & 0xff)) *
                    (ulonglong)
                    (uint)(&DAT_00038584)[param_3 >> (-LZCOUNT(-param_3 & param_3) + 0x20U & 0xff)]
                   >> 0x20);
      if (param_3 <= param_2 - param_3 * iVar5) {
        iVar5 = iVar5 + 1;
      }
    }
    else {
      iVar5 = FUN_000369b0(param_2,param_3,&__DT_PLTGOT,param_4,param_4);
    }
    iVar3 = 0;
    uVar4 = 0;
    uVar2 = 0;
    do {
      uVar7 = 0;
      iVar6 = 0;
      puVar8 = (uint *)(param_1 + iVar3 * 4);
      do {
        iVar6 = iVar6 + 1;
        uVar7 = uVar7 | *puVar8;
        puVar8 = puVar8 + 1;
      } while (iVar6 < iVar5);
      iVar3 = iVar3 + iVar5;
      uVar1 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      uVar2 = uVar2 | (uint)(uVar7 != 0) << uVar1;
    } while (param_3 != uVar4);
  }
  return uVar2;
}
