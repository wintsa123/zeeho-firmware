// 功能：产测命令 0x39 的处理入口。使用 0x8036ae4 发送 2 字节回复。
// 名称：FUN_08037efc
// 地址：0x8037efc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08037efc(byte *param_1)

{
  byte local_c [4];

  local_c[0] = *param_1 | 0x80;
  local_c[1] = 9;
  DAT_20007976 = 0;
  FUN_080206f0(3,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/ate/vigo_ate/ate_func_table.c"
               ,0x401,"learnKind:%d",param_1[1]);
  if (param_1[1] == 0) {
    FUN_08048abc();
    FUN_08018be4(0x8036ef1,1000);
  }
  else if (param_1[1] == 1) {
    FUN_08048ac8();
    FUN_08018be4(0x8036ef1,1000);
  }
  else {
    local_c[1] = 5;
    FUN_08036ae4(local_c,2);
  }
  return;
}
