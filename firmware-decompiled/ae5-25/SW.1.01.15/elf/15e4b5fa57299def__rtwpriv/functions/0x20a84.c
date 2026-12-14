// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f630、FUN_00009138、FUN_00022cd0、FUN_0002f678，根据条件分支处理。
// 名称：FUN_00020a84
// 地址：0x20a84
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4
FUN_00020a84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [12];

  if (param_5 == 0) {
    puVar4 = (undefined1 *)0x0;
  }
  else {
    puVar4 = auStack_28;
    iVar1 = FUN_0002f630(puVar4,param_5);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_00009138();
      *puVar2 = 0x16;
      return 0xffffffff;
    }
  }
  uVar3 = FUN_00022cd0(param_1,param_2,param_3,param_4,puVar4,0);
  if (param_5 != 0) {
    FUN_0002f678(param_5,auStack_28);
  }
  return uVar3;
}
