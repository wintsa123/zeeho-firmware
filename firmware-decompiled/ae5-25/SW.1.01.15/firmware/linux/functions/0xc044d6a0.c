// 功能：POSIX 时钟 settime 辅助：取得时钟描述符，校验 timespec 后调用 clock_settime 回调，结束后释放引用。
// 名称：pc_clock_settime
// 地址：0xc044d6a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_clock_settime(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;

  iStack_18 = *param_2;
  iStack_10 = param_2[1];
  iStack_14 = iStack_18 >> 0x1f;
  iVar1 = get_clock_desc(param_1,&iStack_20);
  if (iVar1 == 0) {
    if (*(int *)(iStack_20 + 0x20) << 0x1e < 0) {
      iVar1 = -0x5f;
      if (*(code **)(iStack_1c + 0x10) != (code *)0x0) {
        iVar1 = (**(code **)(iStack_1c + 0x10))(iStack_1c,&iStack_18);
      }
    }
    else {
      iVar1 = -0xd;
    }
    up_read(iStack_1c + 0x80);
    fput(iStack_20);
  }
  return iVar1;
}
