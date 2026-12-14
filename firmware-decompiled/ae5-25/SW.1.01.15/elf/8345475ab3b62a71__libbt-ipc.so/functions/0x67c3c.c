// 功能：HFP 连接流程的收尾状态推进辅助：事件 0x11/0x1f 到达时按会话状态槽递减/推进，最终置完成位并清除全局会话指针（具体所属协议仅能由调用上下文推定）。
// 名称：FUN_00067c3c
// 地址：0x67c3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00067c3c(int param_1)

{
  if ((DAT_00162e18 != 0) && (param_1 == 0x11 || param_1 == 0x1f)) {
    switch(*(undefined4 *)(DAT_00162e18 + 0x28)) {
    case 0:
      goto switchD_00067c52_caseD_0;
    case 1:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 0;
      break;
    case 2:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 1;
      break;
    case 3:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 2;
      break;
    case 4:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 3;
      break;
    case 5:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 4;
      break;
    case 6:
      *(undefined1 *)(DAT_00162e18 + 0x39) = 1;
      *(undefined4 *)(DAT_00162e18 + 0x28) = 1;
      *(undefined4 *)(DAT_00162e18 + 0x150) = 0x18;
      break;
    case 7:
      *(undefined4 *)(DAT_00162e18 + 0x28) = 6;
    }
    *(undefined1 *)(DAT_00162e18 + 599) = 1;
    DAT_00162e18 = 0;
  }
switchD_00067c52_caseD_0:
  return;
}
