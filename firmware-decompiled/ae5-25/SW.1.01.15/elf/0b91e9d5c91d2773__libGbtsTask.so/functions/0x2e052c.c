// 功能：实现 CsrBtGattReadByUuidReqHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattNewReqHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadByUuidReqHandler
// 地址：0x2e052c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadByUuidReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar2 + 8);
  CsrBtGattNewReqHandler
            (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 4),0x2dc865,0x2dc7f1,CsrBtGattReadByUuidSecurityHandler);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
