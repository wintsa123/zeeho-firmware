// 功能：实现 rfc_data_kick_all：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfc_data_kick_all
// 地址：0x2819f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_data_kick_all(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  for (piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x50); piVar2 != (int *)0x0;
      piVar2 = (int *)*piVar2) {
    *(int **)(param_1 + 8) = piVar2;
    (**(code **)(piVar2[0x12] + 4))(param_1,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
