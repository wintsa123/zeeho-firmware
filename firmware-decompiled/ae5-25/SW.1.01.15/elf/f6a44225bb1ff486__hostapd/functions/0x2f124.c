// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f124
// 地址：0x2f124
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002f124(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000342d6(0x210);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x208) = param_1;
    *(undefined4 *)(iVar1 + 0x20c) = param_2;
  }
  return;
}
