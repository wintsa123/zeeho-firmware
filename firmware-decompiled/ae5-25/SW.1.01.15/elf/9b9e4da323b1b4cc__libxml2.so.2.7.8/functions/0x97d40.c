// 功能：功能未能确认；函数体调用了 FUN_000956f8。
// 名称：FUN_00097d40
// 地址：0x97d40
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00097d40(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;

  piVar2 = (int *)*param_2;
  do {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 4) == 1) {
      if (*piVar2 == 4) {
        iVar1 = FUN_000956f8(0,piVar2,param_1,4,param_4);
        bVar3 = iVar1 == 1;
LAB_00097d6a:
        if (bVar3) {
          return 1;
        }
      }
    }
    else if (*(int *)(param_1 + 4) - 3U < 2) {
      bVar3 = *piVar2 == 3;
      goto LAB_00097d6a;
    }
    param_2 = param_2 + 1;
    piVar2 = (int *)*param_2;
  } while( true );
}
