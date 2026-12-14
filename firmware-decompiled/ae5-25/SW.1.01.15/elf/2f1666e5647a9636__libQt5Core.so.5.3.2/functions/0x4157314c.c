// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；根据条件分支处理。
// 名称：FUN_4157314c
// 地址：0x4157314c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157314c(undefined4 *param_1)

{
  undefined1 *puVar1;

  puVar1 = *(undefined1 **)*param_1;
  if (puVar1 != QHashData::shared_null) {
    puVar1[0x20] = puVar1[0x20] | 1;
  }
  return;
}
