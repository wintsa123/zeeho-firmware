// 功能：实现 PQ_Tool_WRITE：设置、写入或发送数据；调用 dispctrl::DispControl::PQ_Tool_WRITE、MID_DISP_PQ_Tool_WRITE，返回处理结果。
// 名称：PQ_Tool_WRITE
// 地址：0x207bc
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::PQ_Tool_WRITE(dispctrl::PqHeader*, unsigned char*) */

int dispctrl::DispControl::PQ_Tool_WRITE(PqHeader *param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_PQ_Tool_WRITE(param_2);
  return -(uint)(iVar1 != 0);
}
