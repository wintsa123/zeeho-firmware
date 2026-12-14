// 功能：实现 CsrBtGattConnInstFindBtconnIdFromIdMask：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstFindBtconnIdFromIdMask
// 地址：0x2e47b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstFindBtconnIdFromIdMask(int param_1,uint *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = __stack_chk_guard;
  bVar2 = (*(uint *)(param_1 + 0x20) & 0xffff0000) == *param_2;
  if (bVar2) {
    *param_2 = *(uint *)(param_1 + 0x20);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
