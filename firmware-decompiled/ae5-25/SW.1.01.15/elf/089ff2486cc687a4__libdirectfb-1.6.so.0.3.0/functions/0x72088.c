// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_strdup、direct_messages_warn、direct_strtok_r、direct_trim、fusion_vector_add，使用字符串 "config_values_parse"，并访问全局量 DAT_000a24b8，根据条件分支处理。
// 名称：FUN_00072088
// 地址：0x72088
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00072088(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_28 [3];

  iVar1 = direct_strdup(param_2);
  local_28[1] = 0;
  if (iVar1 == 0) {
    direct_messages_warn("config_values_parse","conf.c",0x149,"out of memory");
  }
  else {
    iVar2 = iVar1;
    while( true ) {
      local_28[0] = direct_strtok_r(iVar2,&DAT_000a24b8,local_28 + 1);
      if (local_28[0] == 0) break;
      direct_trim(local_28);
      local_28[0] = direct_strdup(local_28[0]);
      if (local_28[0] == 0) {
        direct_messages_warn("config_values_parse","conf.c",0x152,"out of memory");
      }
      else {
        fusion_vector_add(param_1);
      }
      iVar2 = 0;
    }
    direct_free(iVar1);
  }
  return;
}
