// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，根据条件分支处理，读写参数对象字段，使用常量 0x39c。
// 名称：FUN_0019c118
// 地址：0x19c118
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019c118(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + 0x39c) != 0) {
    (*DAT_003624e0)();
    *(undefined4 *)(iVar1 + 0x39c) = 0;
  }
  return;
}
