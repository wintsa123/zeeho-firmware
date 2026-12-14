// 功能：实现 PQ_Disable：清理、释放相关资源或注销对象；调用 dispctrl::DispControl::PQ_Disable、MID_DISP_PQ_Disable，返回处理结果。
// 名称：PQ_Disable
// 地址：0x20736
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::PQ_Disable() */

int dispctrl::DispControl::PQ_Disable(void)

{
  int iVar1;

  iVar1 = MID_DISP_PQ_Disable();
  return -(uint)(iVar1 != 0);
}
