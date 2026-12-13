// 功能：功能未能确认；涉及持久化配置，日志含“w id%d:%X”；引用 0x20005594、0x20005598；另有计算 16 位校验值。
// 名称：FUN_0802500c
// 地址：0x802500c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802500c(void)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c [2];

  iVar1 = FUN_08024f78(local_1c);
  if (iVar1 != 0) {
    local_38 = _DAT_20005594;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1392,"w id%d:%X",0,_DAT_20005594);
    local_34 = _DAT_20005598;
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1392,"w id%d:%X",1,_DAT_20005598);
    local_20 = 0xa5a5;
    local_1e = FUN_08020034(&local_38,0x1a);
    FUN_08024eb0(local_1c[0],&local_38,0x1c);
  }
  return;
}
