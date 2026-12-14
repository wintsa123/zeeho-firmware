// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000d8a4、FUN_0000a2b6、FUN_00025210，操作全局量 DAT_0003e5b0、DAT_0003e5e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002cac4
// 地址：0x2cac4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_0002cac4(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iStack_28;

  if ((((param_5 == 0) && (param_6 == 0)) && (param_3 == 0)) && (param_4 == 0)) {
    iStack_28 = param_4;
    FUN_0000a172(&DAT_0003e5b0);
    uVar3 = *(uint *)(param_1 + 4);
    iVar1 = -(DAT_0003e5e0 * 4 + 10 & 0xfffffff8);
    FUN_0000a172(&DAT_0003ef08);
    FUN_0000d8a4((int)&iStack_28 + iVar1,DAT_0003ef04,DAT_0003e5e0 << 2);
    FUN_0000a2b6(&DAT_0003ef08);
    if (uVar3 == DAT_0003e5e0) {
      for (uVar3 = 0; uVar3 < DAT_0003e5e0; uVar3 = uVar3 + 1) {
        if (*(int *)((int)&iStack_28 + uVar3 * 4 + iVar1) != 0) {
          FUN_00025210();
        }
      }
    }
    else if (*(int *)((int)&iStack_28 + uVar3 * 4 + iVar1) != 0) {
      FUN_00025210();
    }
    FUN_0000a2b6(&DAT_0003e5b0);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
