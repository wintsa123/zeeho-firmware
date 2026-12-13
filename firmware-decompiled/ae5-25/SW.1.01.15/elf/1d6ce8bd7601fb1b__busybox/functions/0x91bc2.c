// 功能：功能未能确认；函数体调用了 FUN_0009e9e4、FUN_00097164。
// 名称：FUN_00091bc2
// 地址：0x91bc2
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091bc2(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1010 [4096];

  iVar1 = FUN_0009e9e4(0);
  while (iVar2 = FUN_00097164(0,auStack_1010,0x1000), 0 < iVar2) {
    iVar3 = FUN_0009e9e4(0);
    if (iVar1 != iVar3) {
      FUN_0009735a(0x2e);
    }
    FUN_000971dc(1,auStack_1010,iVar2);
    iVar1 = iVar3;
  }
  FUN_0009735a(10);
  return 0;
}
