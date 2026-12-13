// 功能：功能未能确认；函数体调用了 FUN_0009c61e、FUN_0008603c。
// 名称：FUN_00050aa8
// 地址：0x50aa8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00050aa8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = (int *)*(int *)(DAT_000d9a80 + 0xa8);
  piVar3 = (int *)(DAT_000d9a80 + 0xa8);
  do {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) {
LAB_00050ac8:
      FUN_0009c61e(param_1);
      return;
    }
    if (piVar2[1] == param_1) {
      *piVar3 = *piVar2;
      FUN_0008603c();
      goto LAB_00050ac8;
    }
    piVar1 = (int *)*piVar2;
    piVar3 = piVar2;
  } while( true );
}
