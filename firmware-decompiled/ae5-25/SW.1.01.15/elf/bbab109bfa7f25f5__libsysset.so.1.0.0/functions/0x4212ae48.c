// 功能：库初始化中的 Qt 资源注册步骤：调用 qInitResources_sysset 注册内嵌资源，并以 &DAT_42148a6c 为 DSO 句柄注册 0x4212e511(Thumb 入口，即 0x4212e510 的清理包装)为退出清理回调。
// 名称：_INIT_4
// 地址：0x4212ae48
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  undefined4 in_r3;

  qInitResources_sysset();
  __aeabi_atexit(0x42148e18,0x4212e511,&DAT_42148a6c,in_r3);
  return;
}
