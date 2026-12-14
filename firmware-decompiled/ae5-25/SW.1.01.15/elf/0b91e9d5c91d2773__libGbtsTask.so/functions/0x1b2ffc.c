// 功能：实现 CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers
// 地址：0x1b2ffc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcFindRfcConnElementFromConnIdLocalRemoteServers(int param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  char local_20;
  char local_1f;
  int iStack_1c;
  int iStack_18;
  int local_14;

  iVar1 = *(int *)(param_1 + 0xc);
  iStack_1c = param_2[2];
  iStack_18 = param_2[3];
  local_14 = __stack_chk_guard;
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    local_20 = (char)param_2[1];
    if (((*(char *)(iVar1 + 0xc) == local_20) &&
        (local_1f = (char)((uint)param_2[1] >> 8), *(char *)(iVar1 + 0xd) == local_1f)) &&
       (*(int *)(iVar1 + 8) == *param_2)) {
      iVar1 = CsrBtBdAddrEq(iVar1 + 0x10,&iStack_1c);
      bVar2 = iVar1 != 0;
    }
    else {
      bVar2 = false;
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
