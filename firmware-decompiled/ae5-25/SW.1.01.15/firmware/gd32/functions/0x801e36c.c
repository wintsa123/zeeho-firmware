// 功能：功能未能确认；涉及rs485_process.c，通过 pcVar2 + 4 间接调用，目标待核；日志含“Request Sid:%x Error.”；写入全局状态 0x200017b8；另有读取计时值。
// 名称：FUN_0801e36c
// 地址：0x801e36c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801e36c(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar1 = *param_1;
  pcVar2 = "\"";
  cVar3 = '\0';
  while ((*pcVar2 != cVar1 || (*(int *)(pcVar2 + 4) == 0))) {
    cVar3 = cVar3 + '\x01';
    pcVar2 = pcVar2 + 8;
    if (cVar3 == '\t') {
LAB_0801e3c8:
      FUN_080206f0(3,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_process.c"
                   ,0x66,"Request Sid:%x Error.",cVar1);
      return;
    }
  }
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_process.c"
               ,0x5c,"service:%x",cVar1);
  _DAT_200017b8 = FUN_0803e584();
  _DAT_200017b8 = _DAT_200017b8 + 10000;
  (**(code **)(pcVar2 + 4))(param_1,param_2);
  if (cVar3 != '\t') {
    return;
  }
  goto LAB_0801e3c8;
}
