// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、command、FUN_0003a8bc、exit，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002adc8
// 地址：0x2adc8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002adc8(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*param_2 != 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVersionSetting.cpp","transform",
                 0x32,"unkown command(%d)\n",*param_2);
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_0003a8bc(8);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServerVersionSetting.cpp","transform",
                 0x2a,"NULL != ret\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1,puVar1 + 1);
  *puVar1 = uVar2;
  *param_4 = 8;
  return puVar1;
}
