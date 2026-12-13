// 功能：功能未能确认；根据 *(undefined4 *)(&DAT_0008953c + param_1) 分派处理分支。
// 名称：FUN_001400b0
// 地址：0x1400b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

char * FUN_001400b0(int param_1)

{
  if (*(int *)(&DAT_00089538 + param_1) != 0) {
    if (*(int *)(&DAT_00089538 + param_1) == 1) {
      return "mono";
    }
    return (char *)0x0;
  }
  switch(*(undefined4 *)(&DAT_0008953c + param_1)) {
  case 0:
    break;
  case 1:
    if (*(int *)(&DAT_00089544 + param_1) == 2) {
      return "col_interleaved_rl";
    }
    return "col_interleaved_lr";
  case 2:
    if (*(int *)(&DAT_00089544 + param_1) == 2) {
      return "row_interleaved_rl";
    }
    return "row_interleaved_lr";
  case 3:
    if (*(int *)(&DAT_00089544 + param_1) == 2) {
      return "right_left";
    }
    return "left_right";
  case 4:
    if (*(int *)(&DAT_00089544 + param_1) == 2) {
      return "bottom_top";
    }
    return "top_bottom";
  case 5:
    if (*(int *)(&DAT_00089544 + param_1) == 2) {
      return "block_rl";
    }
    return "block_lr";
  default:
    return "mono";
  }
  if (*(int *)(&DAT_00089544 + param_1) == 2) {
    return "checkerboard_rl";
  }
  return "checkerboard_lr";
}
