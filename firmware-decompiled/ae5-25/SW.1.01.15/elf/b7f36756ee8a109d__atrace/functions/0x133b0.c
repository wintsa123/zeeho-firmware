// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_000133b0
// 地址：0x133b0
// 组件：atrace
// 反编译器：Ghidra 12.2

void FUN_000133b0(int param_1)

{
  char local_28 [8];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28[0] = '1';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_18 = 0;
  if (param_1 < 1) {
    param_1 = 1;
  }
  uStack_14 = uStack_20;
  uStack_10 = uStack_1c;
  snprintf(local_28,0x20,"%d",param_1);
  FUN_000133a8("buffer_size_kb",local_28);
  return;
}
