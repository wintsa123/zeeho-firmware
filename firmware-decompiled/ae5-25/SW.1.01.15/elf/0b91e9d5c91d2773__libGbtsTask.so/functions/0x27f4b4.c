// 功能：实现 rfc_find_chan_by_dlci：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfc_find_chan_by_dlci
// 地址：0x27f4b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_find_chan_by_dlci(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = *(int **)(param_1 + 4);
  if (param_2 != 0) {
    for (piVar2 = *(int **)((int)piVar2 + 0x50);
        (piVar2 != (int *)0x0 && (*(byte *)((int)piVar2 + 7) != param_2)); piVar2 = (int *)*piVar2)
    {
    }
  }
  *(int **)(param_1 + 8) = piVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
