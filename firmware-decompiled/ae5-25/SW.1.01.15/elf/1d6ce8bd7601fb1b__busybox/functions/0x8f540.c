// 功能：功能未能确认；可见将 10 写入 *DAT_000d9134 的操作。
// 名称：FUN_0008f540
// 地址：0x8f540
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0008f540(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (DAT_000d916c < 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0009c3ae(&DAT_000d9120);
  }
  iVar3 = FUN_0009ca14(param_1,&DAT_000d9120);
  if (iVar3 < 0) {
    uVar4 = 1;
  }
  else if ((DAT_000d9170 == 10) || (DAT_000d9134 == DAT_000d9130)) {
    uVar4 = FUN_0009f498(&DAT_000d9120,10);
    uVar4 = uVar4 >> 0x1f;
  }
  else {
    puVar1 = DAT_000d9134 + 1;
    *DAT_000d9134 = 10;
    DAT_000d9134 = puVar1;
    uVar4 = 0;
  }
  if (iVar2 != 0) {
    FUN_0009c450(&DAT_000d9120);
  }
  return -uVar4;
}
