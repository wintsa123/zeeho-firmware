// 功能：功能未能确认；函数体调用了 FUN_00038b54、FUN_0001c928。
// 名称：FUN_0001c9fc
// 地址：0x1c9fc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c9fc(float param_1,int param_2,char *param_3)

{
  if ((((param_3 != (char *)0x0) && (*param_3 != '\0')) && (-103.5 <= param_1)) && (param_1 <= 24.0)
     ) {
    FUN_00038b54(param_2 + 0xec);
    FUN_0001c928(param_1,param_2,param_3);
    return 0;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvMainAudioBuddy.cpp","setSourceLevel",
               0xaa,"name is null(0x%x) or bad volume(%fdb)\n",param_3);
  return 0xfffff060;
}
