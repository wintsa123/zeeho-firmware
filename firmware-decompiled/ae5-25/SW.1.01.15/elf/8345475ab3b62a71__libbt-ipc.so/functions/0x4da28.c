// 功能：初始化 BLE Central 状态区：使能 profile 后清空上下文并设置默认状态与 socket 句柄。
// 名称：le_central_init
// 地址：0x4da28
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_central_init(void)

{
  int iVar1;

  iVar1 = app_is_profile_enabled(4);
  if (iVar1 == 0) {
    return;
  }
  bw_debug(0,"le central mode");
  memset(&DAT_001281b8,0,0x90);
  DAT_001281c8._0_2_ = 0;
  DAT_001281b0 = 0xff;
  return;
}
