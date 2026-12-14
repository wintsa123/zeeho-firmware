// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f97c，操作全局量 DAT_000d9a80、DAT_000afcf3，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004fa04
// 地址：0x4fa04
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004fa04(void)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_000d9a80;
  iVar2 = FUN_0004f97c(&DAT_000afcf3);
  if (iVar2 == 0) {
    *(undefined1 **)(iVar1 + 4) = &DAT_000a750b;
  }
  else {
    *(int *)(iVar1 + 4) = iVar2;
  }
  iVar2 = FUN_0004f97c(&DAT_000afcf7);
  if (iVar2 == 0) {
    *(undefined1 **)(iVar1 + 8) = &DAT_000a750b;
  }
  else {
    *(int *)(iVar1 + 8) = iVar2;
  }
  return;
}
