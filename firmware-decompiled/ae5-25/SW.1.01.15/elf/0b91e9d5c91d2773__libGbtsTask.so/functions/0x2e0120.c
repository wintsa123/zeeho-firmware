// 功能：实现 CsrBtGattDiscoverCharacDescriptorsReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtGattNewReqHandler、__stack_chk_fail，操作全局量 DAT_002dc5cd、DAT_002dc311，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattDiscoverCharacDescriptorsReqHandler
// 地址：0x2e0120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverCharacDescriptorsReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar2 + 8);
  CsrBtGattNewReqHandler
            (param_1,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(iVar2 + 8),
             *(undefined4 *)(iVar2 + 4),&DAT_002dc5cd,&DAT_002dc311,0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
