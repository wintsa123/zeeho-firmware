// 功能：实现 CsrBtUtilBllGetEntryPtrFromIndexEx：查询、读取或获取所需数据；调用 CsrBtUtilBllGetNofEntriesEx、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtUtilBllGetEntryPtrFromIndexEx
// 地址：0x28da80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilBllGetEntryPtrFromIndexEx(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrBtUtilBllGetNofEntriesEx();
  if (param_2 < uVar2) {
    if (param_2 != 0) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
        param_1 = *(int *)(param_1 + 8);
      } while (uVar2 != param_2);
    }
  }
  else {
    param_1 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
