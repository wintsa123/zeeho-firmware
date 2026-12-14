// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、kill、sleep、exit，操作全局量 DAT_000230c4，根据条件分支处理。
// 名称：FUN_00011bb0
// 地址：0x11bb0
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

void FUN_00011bb0(int param_1)

{
  close(0);
  close(1);
  close(2);
  if (0 < DAT_000230c4) {
    kill(DAT_000230c4,0xf);
    sleep(3);
    kill(DAT_000230c4,9);
  }
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
