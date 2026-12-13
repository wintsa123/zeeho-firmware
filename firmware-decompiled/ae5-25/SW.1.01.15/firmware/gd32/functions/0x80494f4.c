// 功能：功能未能确认；涉及系统管理，日志含“powerOnVal=0x%X”；引用 0x08052424；另有写备份寄存器。
// 名称：FUN_080494f4
// 地址：0x80494f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080494f4(undefined4 param_1)

{
  FUN_080206f0(2,&DAT_08052424,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/system.c"
               ,0x435,"powerOnVal=0x%X",param_1);
  FUN_0803d048(0xd,param_1);
  return;
}
