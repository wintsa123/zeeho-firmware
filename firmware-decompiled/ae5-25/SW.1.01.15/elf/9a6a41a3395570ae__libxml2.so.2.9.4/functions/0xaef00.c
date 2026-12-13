// 功能：功能未能确认；函数体调用了 FUN_000adfbc。
// 名称：FUN_000aef00
// 地址：0xaef00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000aef00(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 1) {
      if ((*piVar2 == 4) && (iVar1 = FUN_000adfbc(0,piVar2,param_1), iVar1 == 1)) {
        return 1;
      }
    }
    else if ((*(int *)(param_1 + 4) - 3U < 2) && (*piVar2 == 3)) {
      return 1;
    }
    param_2 = param_2 + 1;
    piVar2 = (int *)*param_2;
  } while( true );
}
