// 功能：延迟探测初始化调用：标记延迟探测已启用，触发一次待处理设备探测并等待工作队列完成。
// 名称：deferred_probe_initcall
// 地址：0xc05856cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 deferred_probe_initcall(void)

{
  DAT_c08497c0 = 1;
  driver_deferred_probe_trigger_part_0();
  flush_work(&DAT_c08215d0);
  return 0;
}
