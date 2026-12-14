// 功能：将十六字节输入交给 0x80242b0 保存，返回保存结果是否为零。
// 名称：FUN_0801e130
// 地址：0x801e130
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801e130(undefined4 param_1)

{
  int iVar1;

  FUN_080207e4(4,&DAT_0804fd6c,param_1,0x10,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_did.c"
               ,0x71);
  iVar1 = FUN_080242b0(param_1);
  return iVar1 == 0;
}
