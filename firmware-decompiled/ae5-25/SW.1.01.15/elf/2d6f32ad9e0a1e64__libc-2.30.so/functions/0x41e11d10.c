// 功能：实现 __wcscpy_chk：处理相关业务逻辑；调用 __chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__wcscpy_chk
// 地址：0x41e11d10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcscpy_chk(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 + -4);
  do {
    if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
      __chk_fail();
    }
    iVar1 = *param_2;
    param_3 = param_3 + -1;
    piVar2 = piVar2 + 1;
    *piVar2 = iVar1;
    param_2 = param_2 + 1;
  } while (iVar1 != 0);
  return;
}
