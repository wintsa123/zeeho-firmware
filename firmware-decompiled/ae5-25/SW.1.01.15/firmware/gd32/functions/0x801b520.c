// 功能：RS485 接收回调（表项 0x805bed4）。EOL 接收回调，首次触发时执行初始化，随后把报文送入产测处理并记录接收字节。
// 名称：FUN_0801b520
// 地址：0x801b520
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801b520(undefined4 param_1,undefined4 param_2)

{
  if (DAT_20001434 == '\0') {
    DAT_20001434 = '\x01';
    FUN_0804537c();
  }
  FUN_08036a30(param_1,param_2);
  FUN_080207e4(4,"EolRecv",param_1,param_2,
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/rs485/rs485_cfg.c"
               ,0x1905);
  return;
}
