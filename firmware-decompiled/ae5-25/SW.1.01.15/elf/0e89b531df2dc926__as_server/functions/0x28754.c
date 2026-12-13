// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00028754
// 地址：0x28754
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00028754(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,"uplink");
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00028774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))();
    return uVar2;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "getInputDestination",0x158,"unknown tag(%s)\n",param_2);
  return 0;
}
