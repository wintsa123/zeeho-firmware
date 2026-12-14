// 功能：实现 CsrBtReadDir：查询、读取或获取所需数据；调用 CsrDirFindNext、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtReadDir
// 地址：0x13de48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtReadDir(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     ((param_1[0xe] != 0 && (iVar2 = CsrDirFindNext(*param_1,param_1 + 1), iVar2 != 0)))) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0xe;
    param_1[0xe] = param_1[1];
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
