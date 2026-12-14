// 功能：初始化 AVRCP 封面模块：按 profile 位清零状态并从全局配置确定封面目录（默认追加 cover/）。
// 名称：coverart_init
// 地址：0x49190
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coverart_init(void)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 in_r3;

  if (-1 < (int)((uint)*(ushort *)(theAPP._0_4_ + 0xbc) << 0x14)) {
    return;
  }
  memset(&DAT_00126c48,0,0x120);
  pcVar1 = (char *)get_global_config(0x12);
  if (*pcVar1 == '\0') {
    pcVar1 = (char *)get_global_config(1);
    strcpy(&DAT_00126c68,pcVar1);
    sVar2 = strlen(&DAT_00126c68);
    builtin_strncpy(&DAT_00126c68 + sVar2,"cove",4);
    (&DAT_00126c6c + sVar2)[0] = 'r';
    (&DAT_00126c6c + sVar2)[1] = '/';
    (&DAT_00126c6e)[sVar2] = '\0';
  }
  else {
    pcVar1 = (char *)get_global_config(0x12);
    strcpy(&DAT_00126c68,pcVar1);
  }
  bw_debug(0,"cover art set path:[%s]",&DAT_00126c68,in_r3);
  return;
}
