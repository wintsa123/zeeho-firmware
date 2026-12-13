// 功能：功能未能确认；可见对 mutex_lock、write_cached_data 的调用。
// 名称：mtdblock_flush
// 地址：0xc05acc58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtdblock_flush(int param_1)

{
  code *pcVar1;

  mutex_lock(param_1 + 0x60);
  write_cached_data(param_1);
  mutex_unlock(param_1 + 0x60);
  pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x98);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return 0;
}
