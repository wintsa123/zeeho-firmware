// 功能：通信就绪时优先处理变长数据和其他待发消息，没有处理成功的记录再执行常规轮询。
// 名称：FUN_0801ded8
// 地址：0x801ded8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801ded8(void)

{
  int iVar1;
  int iVar2;

  if (DAT_20001569 == '\0') {
    return;
  }
  iVar1 = FUN_08029474();
  iVar2 = FUN_0801b928();
  if (iVar2 == 0) {
    if (iVar1 == 1) {
      return;
    }
    iVar2 = FUN_0801ddfc();
    if (iVar2 == 1) {
      return;
    }
    iVar2 = FUN_080293bc();
    if (iVar2 == 1) {
      return;
    }
    iVar2 = FUN_0801de3c();
    if (iVar2 == 1) {
      return;
    }
    iVar1 = FUN_0801de7c();
  }
  if (iVar1 != 1) {
    FUN_0801ddcc();
  }
  return;
}
