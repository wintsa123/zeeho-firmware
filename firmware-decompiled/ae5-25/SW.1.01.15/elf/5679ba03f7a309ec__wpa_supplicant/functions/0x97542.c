// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097532，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00097542
// 地址：0x97542
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097542(void)

{
  int iVar1;

  iVar1 = FUN_00097532();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 1;
  }
  return;
}
