// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0003a7c0、tag，使用字符串 "alternative"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000288a0
// 地址：0x288a0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000288a0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,"alternative");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000288c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))();
    return uVar2;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "getActivedSourceNumber",0x17f," not support tag(%s)\n",param_2);
  return 0xffffdce0;
}
