// 功能：功能未能确认；函数体调用了 FUN_000911d4、FUN_00090300。
// 名称：FUN_0005dbb4
// 地址：0x5dbb4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005dbb4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar1 = FUN_000911d4(param_2,&DAT_000b23c9);
  piVar4 = (int *)(param_2 + DAT_000d91f4 * 4 + -4);
  while (piVar4 = piVar4 + 1, *piVar4 != 0) {
    uVar2 = FUN_00090300();
    iVar3 = FUN_0005db1c(uVar2,uVar1);
    if (iVar3 != 0) {
      uVar5 = 0x2a;
    }
  }
  return uVar5;
}
