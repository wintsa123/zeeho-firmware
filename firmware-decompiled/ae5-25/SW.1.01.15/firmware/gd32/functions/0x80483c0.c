// 功能：功能未能确认；涉及NFC，日志含“NFCA_isFactory:%d”；写入全局状态 0x200005a9、0x2000e7cf。
// 名称：FUN_080483c0
// 地址：0x80483c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_080483c0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char local_11 [5];

  local_11[0] = '\0';
  uVar1 = FUN_08021f00();
  iVar2 = FUN_08021f28(param_1,uVar1,local_11);
  if (iVar2 == 1) {
    DAT_200005a9 = local_11[0] + '\x01';
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x39,"NFCA_isFactory:%d",DAT_200005a9);
    DAT_2000e7cf = 1;
    if (local_11[0] != '\x01') {
      DAT_2000e7cf = 1;
      return '\x01';
    }
    uVar1 = FUN_0801fd14(param_1);
    local_11[0] = (char)uVar1;
    FUN_080206f0(1,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/nfca.c"
                 ,0x3f,"ret=%d",uVar1);
  }
  else {
    DAT_2000e7cf = 0;
  }
  return local_11[0];
}
