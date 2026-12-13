// 功能：功能未能确认；函数体调用了 FUN_0003a7c0、FUN_00038c9c。
// 名称：FUN_00017bb0
// 地址：0x17bb0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017bb0(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;

  if ((param_2 == (char *)0x0) || (*param_2 == '\0' || 0x94 < param_3)) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                 "setVolumeByName",0x154,"name is null(0x%x) or bad volume(%d)\n",param_2,param_3);
    uVar1 = 0xfffff060;
  }
  else {
    FUN_00038c9c(param_1 + 0xa8);
    FUN_00038c80(param_3);
    FUN_00017ac0(param_1,param_2);
    uVar1 = 0;
  }
  return uVar1;
}
