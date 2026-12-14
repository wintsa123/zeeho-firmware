// 功能：实现 fill：处理相关业务逻辑；调用 std::wios::fill、__throw_bad_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fill
// 地址：0x41ceafa4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::fill(wchar_t) */

undefined4 std::wios::fill(wchar_t param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_r1;

  if (*(char *)(param_1 + L'x') != '\0') {
    uVar1 = *(undefined4 *)(param_1 + L't');
    *(undefined4 *)(param_1 + L't') = in_r1;
    return uVar1;
  }
  piVar2 = *(int **)(param_1 + L'\x80');
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  uVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,0x20);
  *(undefined4 *)(param_1 + L't') = in_r1;
  *(undefined1 *)(param_1 + L'x') = 1;
  return uVar1;
}
