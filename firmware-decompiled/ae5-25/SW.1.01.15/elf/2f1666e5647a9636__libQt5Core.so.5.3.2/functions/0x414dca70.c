// 功能：实现 throwPossibleException：处理异常、断言或终止执行流程；调用 QtPrivate::ExceptionStore::throwPossibleException、hasException、ExceptionHolder::exception，根据条件分支处理，返回处理结果。
// 名称：throwPossibleException
// 地址：0x414dca70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionStore::throwPossibleException() */

void __thiscall QtPrivate::ExceptionStore::throwPossibleException(ExceptionStore *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = hasException(this);
  if (iVar1 == 0) {
    return;
  }
  *(undefined1 *)(*(int *)this + 8) = 1;
  piVar2 = (int *)ExceptionHolder::exception((ExceptionHolder *)this);
                    /* WARNING: Could not recover jumptable at 0x414dca8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xc))();
  return;
}
