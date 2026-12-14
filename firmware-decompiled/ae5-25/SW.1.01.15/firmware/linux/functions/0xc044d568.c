// 功能：POSIX 定时器 settime 辅助：取得时钟描述符，调用驱动 clock_timer_settime，并把结果写回用户 timespec 与剩余时间。
// 名称：pc_timer_settime
// 地址：0xc044d568
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_timer_settime(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;

  iStack_60 = *param_3;
  iStack_58 = param_3[1];
  iStack_50 = param_3[2];
  iStack_48 = param_3[3];
  iStack_5c = iStack_60 >> 0x1f;
  iStack_4c = iStack_50 >> 0x1f;
  iVar1 = get_clock_desc(*(undefined4 *)(param_1 + 0x10),&uStack_68);
  if (iVar1 == 0) {
    if (*(code **)(iStack_64 + 0x20) == (code *)0x0) {
      iVar1 = -0x5f;
    }
    else {
      iVar1 = (**(code **)(iStack_64 + 0x20))(iStack_64,param_1,param_2,&iStack_60,auStack_40);
      if (param_4 != (undefined4 *)0x0) {
        param_4[1] = uStack_38;
        param_4[2] = uStack_30;
        param_4[3] = uStack_28;
        *param_4 = auStack_40[0];
      }
    }
    up_read(iStack_64 + 0x80);
    fput(uStack_68);
  }
  return iVar1;
}
