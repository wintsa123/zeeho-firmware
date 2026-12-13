// 功能：功能未能确认；函数体调用了 FUN_0008ba20、FUN_0008b934。
// 名称：FUN_0007a1e8
// 地址：0x7a1e8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0007a1e8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;

  puVar5 = &DAT_000bacbd;
  iVar4 = 0;
  while ((iVar1 = FUN_0008ba20(param_1,puVar5,5), iVar1 != 0 ||
         (uVar2 = FUN_0008b934(param_1), 5 < uVar2))) {
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 5;
    if (iVar4 == 0x20) {
      uVar2 = FUN_00096dd6(param_1,0,10);
      piVar3 = (int *)FUN_000986b4();
      if (*piVar3 != 0) {
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
  }
  return (uint)(byte)(&DAT_000bad5d)[iVar4];
}
