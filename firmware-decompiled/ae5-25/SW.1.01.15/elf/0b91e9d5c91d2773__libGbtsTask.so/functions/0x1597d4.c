// 功能：实现 CsrBtObexGetTypeOffset：查询、读取或获取所需数据；调用 CsrBtObexTypeHeaderIndex、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexGetTypeOffset
// 地址：0x1597d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetTypeOffset(undefined4 param_1,undefined4 param_2,short *param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  *param_3 = 0;
  iVar1 = CsrBtObexTypeHeaderIndex(param_1,param_2,&local_1e);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_1e < 4) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *param_4 = local_1e - 3;
      *param_3 = (short)iVar1 + 3;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
