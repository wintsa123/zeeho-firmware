// 功能：功能未能确认；涉及持久化配置，写入全局状态 0x20007a60、0x20007a64；可见比较字节序列、输出字节转储。
// 名称：FUN_08023f40
// 地址：0x8023f40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08023f40(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_080202b2(param_1,&DAT_20007a60,0x11);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    _DAT_20007a60 = *param_1;
    _DAT_20007a64 = param_1[1];
    _DAT_20007a68 = param_1[2];
    _DAT_20007a6c = param_1[3];
    DAT_20007a70 = *(undefined1 *)(param_1 + 4);
    FUN_080207e4(4,"g_VIN",&DAT_20007a60,0x11,
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0xf46);
    iVar2 = FUN_080324ec(0xb,&DAT_20007a60);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
