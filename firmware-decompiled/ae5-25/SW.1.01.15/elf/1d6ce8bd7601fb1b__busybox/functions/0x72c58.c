// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、thunk_FUN_0008f50c，使用字符串 "%s%c"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00072c58
// 地址：0x72c58
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00072c58(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((DAT_000d9a98 >> 1) - 1 & DAT_000d9a98 >> 1) != 0) {
    for (iVar1 = FUN_0008a950(&LAB_000bc1f6_1); iVar1 < 0x10; iVar1 = iVar1 + 1) {
      thunk_FUN_0008f50c(0x20);
    }
  }
  if ((DAT_000d9a98 & 1) == 0) {
    uVar2 = 10;
  }
  else {
    uVar2 = 0;
  }
  FUN_0008a950("%s%c",param_1,uVar2);
  return;
}
