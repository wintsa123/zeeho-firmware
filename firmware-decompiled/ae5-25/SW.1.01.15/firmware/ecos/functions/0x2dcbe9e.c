// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[ES][Err][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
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
