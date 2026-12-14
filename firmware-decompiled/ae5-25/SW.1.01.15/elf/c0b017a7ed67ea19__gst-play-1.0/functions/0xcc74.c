// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettext、FUN_0000a738、g_utf8_strlen，使用字符串 "Interactive mode - keyboard controls:"，并访问全局量 DAT_0001934c，根据条件分支处理。
// 名称：FUN_0000cc74
// 地址：0xcc74
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000cc74(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint local_10;
  uint local_c;

  local_10 = 0;
  uVar1 = gettext("Interactive mode - keyboard controls:");
  FUN_0000a738("\n\n%s\n\n",uVar1);
  for (local_c = 0; local_c < 0x11; local_c = local_c + 1) {
    uVar2 = g_utf8_strlen(*(undefined4 *)(&DAT_0001934c + local_c * 8),0xffffffff);
    if (uVar2 <= local_10) {
      uVar2 = local_10;
    }
    local_10 = uVar2;
  }
  for (local_c = 0; local_c < 0x11; local_c = local_c + 1) {
    iVar3 = g_utf8_strlen(*(undefined4 *)(&DAT_0001934c + local_c * 8),0xffffffff);
    FUN_0000a738(&DAT_00010190,*(undefined4 *)(&DAT_0001934c + local_c * 8));
    FUN_0000a738("%-*s: ",(local_10 + 1) - iVar3,&DAT_0001019c);
    FUN_0000a738(&DAT_0000fc88,(&PTR_s_pause_unpause_00019350)[local_c * 2]);
  }
  FUN_0000a738(&DAT_0000fbe0);
  return;
}
