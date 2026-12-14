// 功能：实现 SetSrcWin_and_SetDispWin：设置、写入或发送数据；调用 dispctrl::DispControl::SetSrcWin_and_SetDispWin、MID_DISP_SetSrcWin_and_SetDispWin，读写参数对象字段，返回处理结果。
// 名称：SetSrcWin_and_SetDispWin
// 地址：0x2017e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSrcWin_and_SetDispWin(unsigned char, dispctrl::User_DISP_Win_t*,
   unsigned int, dispctrl::User_DISP_Win_t*) */

int __thiscall
dispctrl::DispControl::SetSrcWin_and_SetDispWin
          (DispControl *this,uchar param_1,User_DISP_Win_t *param_2,uint param_3,
          User_DISP_Win_t *param_4)

{
  int iVar1;

  iVar1 = MID_DISP_SetSrcWin_and_SetDispWin
                    (param_1,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),
                     *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),param_3,
                     *(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),
                     *(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc));
  return -(uint)(iVar1 != 0);
}
