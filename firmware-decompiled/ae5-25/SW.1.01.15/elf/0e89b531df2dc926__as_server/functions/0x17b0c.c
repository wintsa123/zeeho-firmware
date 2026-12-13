// 功能：功能未能确认；函数体调用了 FUN_00038aa8、FUN_00017ac0。
// 名称：FUN_00017b0c
// 地址：0x17b0c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017b0c(float param_1,int param_2,char *param_3)

{
  if ((((param_3 != (char *)0x0) && (*param_3 != '\0')) && (-103.5 <= param_1)) && (param_1 <= 24.0)
     ) {
    FUN_00038aa8(param_2 + 0xa8);
    FUN_00017ac0(param_1,param_2,param_3);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
               "setGainByName",0x148,"name is null(0x%x) or bad volume(%fdb)\n",param_3);
  return 0xfffff060;
}
