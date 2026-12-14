// 功能：实现 attlib_free：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：attlib_free
// 地址：0x2861f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_free(undefined2 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_1 == (undefined2 *)0x0) {
    return;
  }
  switch(*param_1) {
  case 0x902:
  case 0x90e:
    CsrPmemFree(*(undefined4 *)(param_1 + 4));
    break;
  case 0x903:
    while (iVar2 = *(int *)(param_1 + 2), iVar2 != 0) {
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(iVar2 + 0x20);
      if (*(int *)(iVar2 + 0x1c) != 0) {
        CsrPmemFree();
      }
      CsrPmemFree(iVar2);
    }
    break;
  case 0x90a:
  case 0x991:
  case 0x993:
  case 0x997:
    CsrPmemFree(*(undefined4 *)(param_1 + 8));
    break;
  case 0x910:
  case 0x911:
  case 0x913:
  case 0x915:
  case 0x98d:
  case 0x98e:
  case 0x98f:
  case 0x990:
  case 0x996:
    CsrPmemFree(*(undefined4 *)(param_1 + 6));
    break;
  case 0x998:
    CsrPmemFree(*(undefined4 *)(param_1 + 2));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
