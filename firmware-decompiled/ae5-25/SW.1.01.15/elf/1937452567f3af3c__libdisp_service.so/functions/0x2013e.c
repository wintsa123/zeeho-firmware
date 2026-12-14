// 功能：实现 SetSrcWin：设置、写入或发送数据；调用 dispctrl::DispControl::SetSrcWin、MID_DISP_SetSrcWin，读写参数对象字段，返回处理结果。
// 名称：SetSrcWin
// 地址：0x2013e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSrcWin(unsigned char, dispctrl::User_DISP_Win_t*) */

int __thiscall
dispctrl::DispControl::SetSrcWin(DispControl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetSrcWin(param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                             *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),param_1);
  return -(uint)(iVar1 != 0);
}
