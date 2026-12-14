// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_00038c80，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001736c
// 地址：0x1736c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001736c(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "getGainByName",0x160,"auxil track name is null\n");
    return 0;
  }
  (**(code **)(*param_1 + 0x44))();
  uVar1 = FUN_00038c80();
  return uVar1;
}
