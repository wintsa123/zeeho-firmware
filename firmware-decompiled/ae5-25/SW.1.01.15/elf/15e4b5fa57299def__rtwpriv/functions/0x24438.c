// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024350、FUN_00008f78，操作全局量 DAT_0003ef20、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024438
// 地址：0x24438
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024438(uint param_1,uint param_2,uint param_3,int param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar2 = param_2 & ~DAT_0003ef20;
  uVar3 = (param_2 & DAT_0003ef20) >> 0xc;
  uVar5 = param_3 >> 0xc;
  uVar4 = *(uint *)((uVar3 - DAT_0003ef2c) * 0xc + uVar2 + 0x20) & 8;
  uVar8 = param_1;
  if (param_4 != 0) {
    uVar8 = uVar5;
    FUN_00024350(param_1,uVar2,uVar3,uVar4,uVar5,param_2,param_3);
  }
  if (param_5 != '\0') {
    if (uVar4 == 0) {
      for (uVar7 = 0; uVar7 != uVar5; uVar7 = uVar7 + 1) {
        iVar1 = *(int *)(((uVar7 + uVar3) - DAT_0003ef2c) * 0xc + uVar2 + 0x20) << 0x1d;
        if (iVar1 < 0) {
          FUN_00008f78(uVar2 + (uVar7 + uVar3) * 0x1000,0,0x1000,iVar1,uVar8);
        }
      }
    }
    else {
      FUN_00008f78(uVar2 + uVar3 * 0x1000,0,uVar5 << 0xc,param_5,uVar8);
    }
  }
  iVar6 = (uVar5 + ~DAT_0003ef2c + uVar3) * 0xc + uVar2;
  iVar1 = (uVar3 - DAT_0003ef2c) * 0xc + uVar2;
  *(uint *)(iVar6 + 0x20) = uVar4 | *(uint *)(iVar6 + 0x20) & 4 | 0xff3;
  *(uint *)(iVar1 + 0x20) = uVar4 | *(uint *)(iVar1 + 0x20) & 4 | 0xff3 | param_3;
  return;
}
