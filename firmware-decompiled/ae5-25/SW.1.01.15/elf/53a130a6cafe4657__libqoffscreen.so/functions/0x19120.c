// 功能：功能未能确认；函数体调用了 FUN_0001950c。
// 名称：FUN_00019120
// 地址：0x19120
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019120(undefined4 param_1)

{
  int *piVar1;
  undefined4 local_c;

  if (*(int *)(DAT_0003049c + 0xc) != 0) {
    local_c = param_1;
    piVar1 = (int *)FUN_0001950c(&DAT_0003049c,&local_c,0,*(int *)(DAT_0003049c + 0xc),param_1);
    if (*piVar1 != DAT_0003049c) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
