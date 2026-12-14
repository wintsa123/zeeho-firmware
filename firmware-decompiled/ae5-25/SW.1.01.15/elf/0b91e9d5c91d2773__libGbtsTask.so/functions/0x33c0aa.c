// 功能：内嵌驱动 0x1ab8c，以实例 +0x4c 的单位时间乘输入次数重新安排发送等待，并在 +0x50 保存计时器标识。
// 名称：FUN_0033c0aa
// 地址：0x33c0aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2ab8c。
void FUN_0033c0aa(int param_1)

{
  int iVar1;

  if ((CsrH4Inst._80_4_ != 0) && (CsrH4Inst._80_4_ != 0)) {
    (**(code **)(g_profile_func + 0x78))(CsrH4Inst._80_4_,0);
    CsrH4Inst._80_4_ = 0;
  }
  param_1 = CsrH4Inst._76_4_ * param_1;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] txWaitTime:%d%s",param_1,"\n");
  }
  CsrH4Inst._80_4_ = (**(code **)(g_profile_func + 0x74))(param_1,&LAB_0002aab8_1,0);
  return;
}
