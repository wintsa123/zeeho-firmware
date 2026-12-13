// 功能：功能未能确认；函数体调用了 FUN_00019ebc。
// 名称：FUN_000196c0
// 地址：0x196c0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000196c0(undefined4 param_1)

{
  int *piVar1;
  undefined4 local_c;

  if (*(int *)(DAT_000304a4 + 0xc) != 0) {
    local_c = param_1;
    piVar1 = (int *)FUN_00019ebc(&DAT_000304a4,&local_c,0,*(int *)(DAT_000304a4 + 0xc),param_1);
    if (*piVar1 != DAT_000304a4) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
