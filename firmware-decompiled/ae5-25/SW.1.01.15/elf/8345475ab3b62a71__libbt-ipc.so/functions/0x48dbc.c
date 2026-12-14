// 功能：设置 AVRCP 封面保存路径：复制传入路径并按需补 '/'，记录日志。
// 名称：btAPI_AVRCP_CT_COVERART_SetPath
// 地址：0x48dbc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_COVERART_SetPath(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = memset(&DAT_00126c68,0,0x100);
  memcpy(__dest,param_1,param_2);
  if ((&DAT_00126c67)[param_2] != '/') {
    (&DAT_00126c68)[param_2] = 0x2f;
  }
  bw_debug(0,"cover art reset path:[%s]",&DAT_00126c68);
  return 0x50;
}
