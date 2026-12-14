// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094b7a、FUN_0008b934、FUN_00097610、FUN_0008eacc、FUN_00094d8c，操作全局量 LAB_0004d914、DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004d900
// 地址：0x4d900
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d900(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;

  piVar1 = (int *)FUN_00094b7a();
  if (*piVar1 == 0) {
    return 0;
  }
  if (piVar1[1] != 0) {
    iVar6 = 0;
    piVar7 = piVar1;
    do {
      iVar2 = FUN_0008b934(*piVar7);
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + iVar2 + 1;
    } while (*piVar7 != 0);
    puVar5 = (undefined1 *)FUN_00097610(iVar6);
    puVar4 = puVar5;
    piVar7 = piVar1;
    do {
      puVar3 = (undefined1 *)FUN_0008eacc(puVar4,*piVar7);
      puVar4 = puVar3 + 1;
      *puVar3 = 0x20;
      piVar7 = piVar7 + 1;
    } while (*piVar7 != 0);
    *puVar3 = 0;
    if (puVar5 != (undefined1 *)0x0) {
      puVar4 = puVar5;
      goto LAB_0004d914;
    }
  }
  puVar5 = (undefined1 *)*piVar1;
  puVar4 = (undefined1 *)0x0;
LAB_0004d914:
  FUN_00094d8c(puVar5);
  FUN_0008603c(puVar4);
  return *(undefined4 *)(DAT_000d9a80 + 0x58);
}
