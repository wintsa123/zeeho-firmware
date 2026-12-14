// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000e658、FUN_0002f5e8，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0002070c
// 地址：0x2070c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002070c(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;

  uVar5 = 0;
  if ((param_3 & 0x1380000) != 0) {
    register0x00000054 = (BADSPACEBASE *)&param_6;
    uVar5 = param_5;
  }
  uVar4 = 0;
  puVar2 = param_4;
  if ((param_3 & 0x1280000) != 0) {
    puVar2 = (undefined4 *)((int)register0x00000054 + 4);
    uVar4 = *(undefined4 *)register0x00000054;
    register0x00000054 = (BADSPACEBASE *)puVar2;
  }
  uVar6 = 0;
  if ((param_3 & 0x1200000) != 0) {
    uVar6 = *(undefined4 *)register0x00000054;
  }
  iVar1 = FUN_0000e658(param_1,param_2,puVar2);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  FUN_0002f5e8(param_3,param_2 & 0xfffffff0,uVar5,uVar4,uVar6,param_1,param_4);
  *(undefined4 *)(iVar1 + 0xc) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x00020776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
