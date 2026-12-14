// 功能：实现 CsrBtGattSubscribeInstFindId：查询、读取或获取所需数据；调用 tbdaddr_eq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattSubscribeInstFindId
// 地址：0x2e27f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSubscribeInstFindId(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = tbdaddr_eq(param_1 + 8);
  bVar2 = false;
  if (iVar3 != 0) {
    bVar2 = *(short *)(param_1 + 0x14) == *(short *)(param_2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
