// 功能：功能未能确认；可见对 lseek 的调用。
// 名称：FUN_41e20910
// 地址：0x41e20910
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off_t FUN_41e20910(int *param_1)

{
  __off_t _Var1;
  int *piVar2;

  piVar2 = (int *)param_1[3];
  _Var1 = lseek(*piVar2,0,1);
  if (_Var1 != -1) {
    if (*param_1 == 0) {
      return _Var1 + (piVar2[4] - piVar2[3]);
    }
    if (*param_1 == 1) {
      _Var1 = _Var1 - (piVar2[0xc] - piVar2[0xb]);
    }
    else {
      _Var1 = -1;
    }
  }
  return _Var1;
}
