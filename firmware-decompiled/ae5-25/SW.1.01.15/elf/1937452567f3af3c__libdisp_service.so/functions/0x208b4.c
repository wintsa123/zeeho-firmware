// 功能：实现 SetColortemp：设置、写入或发送数据；调用 dispctrl::DispControl::SetColortemp、MID_DISP_SetColortemp，返回处理结果。
// 名称：SetColortemp
// 地址：0x208b4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetColortemp(unsigned int, unsigned int, unsigned int, unsigned int,
   unsigned int, unsigned int, unsigned int) */

int __thiscall
dispctrl::DispControl::SetColortemp
          (DispControl *this,uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,uint param_7)

{
  int iVar1;

  iVar1 = MID_DISP_SetColortemp(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_3);
  return -(uint)(iVar1 != 0);
}
