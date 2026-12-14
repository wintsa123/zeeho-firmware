// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gst_registry_get、gst_registry_get_plugin_list、FUN_0000f2a0、gst_plugin_list_free，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000f384
// 地址：0xf384
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000f384(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *local_c;

  uVar1 = gst_registry_get();
  puVar2 = (undefined4 *)gst_registry_get_plugin_list(uVar1);
  local_c = puVar2;
  while (local_c != (undefined4 *)0x0) {
    uVar1 = *local_c;
    if (local_c == (undefined4 *)0x0) {
      local_c = (undefined4 *)0x0;
    }
    else {
      local_c = (undefined4 *)local_c[1];
    }
    FUN_0000f2a0(uVar1);
  }
  gst_plugin_list_free(puVar2);
  return;
}
