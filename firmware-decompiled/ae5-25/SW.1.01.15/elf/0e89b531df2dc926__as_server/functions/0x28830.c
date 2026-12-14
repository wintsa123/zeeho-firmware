// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0003a7c0、null、tag，使用字符串 "uplink"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00028830
// 地址：0x28830
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00028830(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_2,"uplink");
  if (iVar1 == 0) {
    uVar2 = 0;
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00028852. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x20))();
      return uVar2;
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerSourceSetting.cpp",
               "dumpInputDestinationList",0x174,"buddy is null(0x%p) or not support tag(%s)\n",uVar2
               ,param_2);
  return 0xffffdce0;
}
