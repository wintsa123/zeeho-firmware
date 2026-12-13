// 功能：功能未能确认；调用 FUN_ram_02e6869e。
// 名称：FUN_ram_02dcbe9e
// 地址：0x2dcbe9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcbe9e(int param_1)

{
  if (*(char *)(param_1 + 0x6d5) == '\0') {
    FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_ConfigFrameBuffer",0xb14,
                     "PE_ES_ConfigFrameBuffer cannt be called when this is NOT configured as decoder api.\n"
                    );
    return 1;
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s","PE_ES_ConfigFrameBuffer",0xb18,
                   "fixme: this function cant do any thing now");
  return 0;
}
