// 功能：功能未能确认；检查 bVar1；调用方含 0x8048fcc、0x804937e。
// 名称：FUN_08048fa4
// 地址：0x8048fa4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048fa4(void)

{
  bool bVar1;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableFIQinterrupts(1);
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
