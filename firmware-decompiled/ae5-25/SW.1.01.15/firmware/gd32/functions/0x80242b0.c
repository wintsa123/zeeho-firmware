// 功能：功能未能确认；涉及持久化配置，写入全局状态 0x20007a38、0x20007a3c；可见比较字节序列、输出字节转储、更新备份索引状态。
// 名称：FUN_080242b0
// 地址：0x80242b0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_080242b0(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = 0;
  if (DAT_200056a4 != '\0') {
    iVar2 = FUN_080202b2(param_1,&DAT_20007a38,0x10);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      _DAT_20007a38 = *param_1;
      _DAT_20007a3c = param_1[1];
      _DAT_20007a40 = param_1[2];
      _DAT_20007a44 = param_1[3];
      FUN_080207e4(4,&DAT_08051604,param_1,0x10,
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                   ,0xf94);
      if (DAT_2000576a == '\x01') {
        DAT_2000573d = 1;
      }
      FUN_080240ac(6,3,1);
      uVar1 = 1;
    }
  }
  return uVar1;
}
