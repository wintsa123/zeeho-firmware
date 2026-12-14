// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00044720、FUN_00075458、memset，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000447b4
// 地址：0x447b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000447b4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00044720();
  FUN_00075458(*(undefined4 *)((int)param_1 + 0x38),0);
  FUN_00075458(*(undefined4 *)((int)param_1 + 0x3c),0);
  memset(param_1,0,0x50);
  return;
}
