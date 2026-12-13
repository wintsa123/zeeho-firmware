// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：FUN_000391b0
// 地址：0x391b0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000391b0(int *param_1)

{
  int iVar1;

  FUN_00038d34(0,param_1,1);
  if (param_1[0x24] == 0) {
    if (param_1[0x26] != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","!link->frame_requested","libavfilter/avfilter.c",
             0x15e);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar1 = -1;
    param_1[0x26] = 1;
    while (*(code **)(param_1[1] + 0x2c) == (code *)0x0) {
      if (**(int **)(*param_1 + 0x10) != 0) {
        iVar1 = FUN_000391b0(**(int **)(*param_1 + 0x10));
        goto LAB_000391ea;
      }
joined_r0x0003920a:
      if (iVar1 < 0) {
        param_1[0x26] = 0;
        if (iVar1 != -0x20464f45) {
          return iVar1;
        }
        goto LAB_00039220;
      }
      if (param_1[0x26] == 0) {
        return iVar1;
      }
      if ((param_1[0x27] & 1U) == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",
               "!link->frame_requested || link->flags & FF_LINK_FLAG_REQUEST_LOOP",
               "libavfilter/avfilter.c",0x16f);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar1 = (**(code **)(param_1[1] + 0x2c))(param_1);
LAB_000391ea:
    if (iVar1 != -0x20464f45) goto joined_r0x0003920a;
    if (param_1[0x1f] != 0) {
      param_1[0x1f] = 0;
      iVar1 = FUN_00038ec0(param_1);
      goto joined_r0x0003920a;
    }
    param_1[0x26] = 0;
LAB_00039220:
    param_1[0x24] = 1;
  }
  return -0x20464f45;
}
