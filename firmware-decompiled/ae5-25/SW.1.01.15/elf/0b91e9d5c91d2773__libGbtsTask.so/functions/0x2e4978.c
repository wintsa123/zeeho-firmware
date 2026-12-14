// 功能：实现 CsrBtGattConnInstFindConnectedOnWhiteList：查询、读取或获取所需数据；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstFindConnectedOnWhiteList
// 地址：0x2e4978
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstFindConnectedOnWhiteList(int param_1,undefined4 *param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_34 = *param_2;
  uStack_30 = param_2[1];
  uStack_2c = param_2[2];
  uStack_28 = param_2[3];
  local_24 = param_2[4];
  uStack_20 = param_2[5];
  local_1c = __stack_chk_guard;
  if (*(short *)(param_1 + 8) == 1) {
    iVar1 = CsrCmnListSearch(&local_34,CsrBtGattWhiteListFindAddr,param_1 + 0xc);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
