// 功能：HID Manager 注销 HID 数据回调的接口占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BTHidMgr_unregHidDataCallback
// 地址：0x3629c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTHidMgr_unregHidDataCallback(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BTHidMgr_unregHidDataCallback",in_r3,in_r3);
  return 0;
}
