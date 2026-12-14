// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028430，操作全局量 DAT_0003b478、DAT_0003b47c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000222cc
// 地址：0x222cc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000222cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  iVar2 = 0x100 - *(int *)(param_1 + 8);
  iVar5 = iVar2 * 0x400 >> 0x10;
  if (iVar5 < 4) {
    iVar2 = iVar2 * 0x400 + iVar5 * -0x10000;
    if (iVar2 < 1) {
      iVar2 = iVar5 * 0xc;
      local_34 = *(undefined4 *)(&DAT_0003b478 + iVar2);
      local_30 = *(undefined4 *)(&DAT_0003b47c + iVar2);
      local_2c = *(undefined4 *)(&DAT_0003b480 + iVar2);
      local_3c = *(undefined4 *)(&DAT_0003b450 + iVar5 * 8);
      uStack_38 = *(undefined4 *)(&DAT_0003b454 + iVar5 * 8);
    }
    else {
      sVar1 = (short)iVar2;
      if (iVar2 < 0x8000) {
        iVar4 = iVar5 * 0xc;
        iVar2 = iVar5 * 0xc;
        local_2c = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b48c + iVar2) - *(int *)(&DAT_0003b480 + iVar4)
                                  ) * (int6)sVar1 + (int6)*(int *)(&DAT_0003b480 + iVar4) * 0x10000)
                   >> 0x10);
        local_34 = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b484 + iVar2) - *(int *)(&DAT_0003b478 + iVar4)
                                  ) * (int6)sVar1 + (int6)*(int *)(&DAT_0003b478 + iVar4) * 0x10000)
                   >> 0x10);
        local_30 = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b488 + iVar2) - *(int *)(&DAT_0003b47c + iVar4)
                                  ) * (int6)sVar1 + (int6)*(int *)(&DAT_0003b47c + iVar4) * 0x10000)
                   >> 0x10);
        uStack_38 = (undefined4)
                    ((uint6)((int6)(*(int *)(&DAT_0003b454 + (iVar5 + 1) * 8) -
                                   *(int *)(&DAT_0003b454 + iVar5 * 8)) * (int6)sVar1 +
                            (int6)*(int *)(&DAT_0003b454 + iVar5 * 8) * 0x10000) >> 0x10);
        local_3c = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b450 + (iVar5 + 1) * 8) -
                                  *(int *)(&DAT_0003b450 + iVar5 * 8)) * (int6)sVar1 +
                           (int6)*(int *)(&DAT_0003b450 + iVar5 * 8) * 0x10000) >> 0x10);
      }
      else {
        iVar2 = iVar5 * 0xc;
        iVar4 = iVar5 * 0xc;
        local_2c = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b48c + iVar2) - *(int *)(&DAT_0003b480 + iVar4)
                                  ) * (int6)sVar1 + (int6)*(int *)(&DAT_0003b48c + iVar2) * 0x10000)
                   >> 0x10);
        local_34 = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b484 + iVar2) - *(int *)(&DAT_0003b478 + iVar4)
                                  ) * (int6)sVar1 + (int6)*(int *)(&DAT_0003b484 + iVar2) * 0x10000)
                   >> 0x10);
        local_30 = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b488 + iVar2) - *(int *)(&DAT_0003b47c + iVar4)
                                  ) * (int6)sVar1 + (int6)*(int *)(&DAT_0003b488 + iVar2) * 0x10000)
                   >> 0x10);
        uStack_38 = (undefined4)
                    ((uint6)((int6)(*(int *)(&DAT_0003b454 + (iVar5 + 1) * 8) -
                                   *(int *)(&DAT_0003b454 + iVar5 * 8)) * (int6)sVar1 +
                            (int6)*(int *)(&DAT_0003b454 + (iVar5 + 1) * 8) * 0x10000) >> 0x10);
        local_3c = (undefined4)
                   ((uint6)((int6)(*(int *)(&DAT_0003b450 + (iVar5 + 1) * 8) -
                                  *(int *)(&DAT_0003b450 + iVar5 * 8)) * (int6)sVar1 +
                           (int6)*(int *)(&DAT_0003b450 + (iVar5 + 1) * 8) * 0x10000) >> 0x10);
      }
    }
  }
  else {
    local_34 = 0x552b622;
    local_30 = 0xaa4fada;
    local_2c = 0x552b622;
    local_3c = 0x21da4ed;
    uStack_38 = 0x36bdf0a;
  }
  uVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 8);
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  if (0xff < (int)uVar3) {
    uVar3 = 0x100;
  }
  *(uint *)(param_1 + 8) = uVar3;
  FUN_00028430(param_2,&local_34,&local_3c,param_1,param_2,param_3,1);
  return;
}
