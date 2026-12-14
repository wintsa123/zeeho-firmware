// 功能：实现 CsrBtCmL2caFindL2caPriorityDataChannel：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmL2caFindL2caPriorityDataChannel
// 地址：0x1ac728
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caFindL2caPriorityDataChannel(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_24 = *param_2;
  uStack_20 = param_2[1];
  local_1c = __stack_chk_guard;
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (iVar1 = CsrBtBdAddrEq(&local_24,*(int *)(param_1 + 0xc) + 0x38), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(short *)(*(int *)(param_1 + 0xc) + 0x6c) != -1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
