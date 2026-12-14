// 功能：POSIX 定时器 create 辅助：通过 get_clock_desc 定位时钟，调用 clock_timer_create 分配定时器并回填定时器 ID。
// 名称：pc_timer_create
// 地址：0xc044d5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

int pc_timer_create(int param_1)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;

  iVar1 = get_clock_desc(*(undefined4 *)(param_1 + 0x10),&uStack_18);
  if (iVar1 == 0) {
    iVar1 = -0x5f;
    if (*(code **)(iStack_14 + 0x14) != (code *)0x0) {
      iVar1 = (**(code **)(iStack_14 + 0x14))(iStack_14,param_1);
    }
    up_read(iStack_14 + 0x80);
    fput(uStack_18);
  }
  return iVar1;
}
