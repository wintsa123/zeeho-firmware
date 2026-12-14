// 功能：实现 tbdaddr_eq：处理相关业务逻辑；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：tbdaddr_eq
// 地址：0x259a3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_eq(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (*param_1 == *param_2) {
    iVar2 = CsrBtBdAddrEq(param_1 + 4,param_2 + 4);
    bVar3 = iVar2 != 0;
  }
  else {
    bVar3 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
