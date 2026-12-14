// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_string_new、g_string_append、FUN_0000a060、g_string_free、g_variant_parse，操作全局量 DAT_0000f084、DAT_0000f088，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000b06c
// 地址：0xb06c
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b06c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_c;

  uVar1 = g_string_new(&DAT_0000f084);
  local_c = 0;
  while( true ) {
    if (*(char *)(param_2 + local_c) == '\0') break;
    if (*(char *)(param_2 + local_c) == '\"') {
      g_string_append(uVar1,&DAT_0000f088);
    }
    else {
      FUN_0000a060(uVar1,*(undefined1 *)(param_2 + local_c));
    }
    local_c = local_c + 1;
  }
  FUN_0000a060(uVar1,0x22);
  uVar1 = g_string_free(uVar1,0);
  uVar2 = g_variant_parse(param_1,uVar1,0,0,param_3);
  g_free(uVar1);
  return uVar2;
}
