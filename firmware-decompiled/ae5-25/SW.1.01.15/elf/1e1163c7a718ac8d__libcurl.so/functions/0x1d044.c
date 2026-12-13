// 功能：功能未能确认；通过 *piVar2 + 0x30 处的函数指针间接调用。
// 名称：FUN_0001d044
// 地址：0x1d044
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d044(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x120);
  if ((piVar2 == (int *)0x0) || ((int)((uint)*(byte *)(piVar2[3] + 0x1b0) << 0x19) < 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001d062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*piVar2 + 0x30))(piVar2,param_1);
  return uVar1;
}
