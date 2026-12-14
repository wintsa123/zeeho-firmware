// 功能：实现 SetDispWin：设置、写入或发送数据；调用 dispctrl::DispControl::SetDispWin、MID_DISP_SetDispWin，读写参数对象字段，返回处理结果。
// 名称：SetDispWin
// 地址：0x200f0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetDispWin(unsigned char, dispctrl::User_DISP_Win_t*) */

int __thiscall
dispctrl::DispControl::SetDispWin(DispControl *this,uchar param_1,User_DISP_Win_t *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetDispWin(param_1,0,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                              *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  return -(uint)(iVar1 != 0);
}
