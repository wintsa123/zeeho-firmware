// 功能：实现 CsrUint8Des：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrUint8Des
// 地址：0x2b6be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUint8Des(undefined1 *param_1,int param_2,int *param_3)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = *(undefined1 *)(param_2 + *param_3);
  bVar2 = iVar1 != __stack_chk_guard;
  *param_3 = *param_3 + 1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
