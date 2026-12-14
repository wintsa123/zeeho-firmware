// 功能：实现 CsrBtMapcGetConversationListingCfmSizeof：查询、读取或获取所需数据；调用 CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcGetConversationListingCfmSizeof
// 地址：0x231ae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcGetConversationListingCfmSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 8));
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x10));
    iVar4 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x14));
    iVar4 = iVar4 + *(ushort *)(param_1 + 0x20) + 0x24 + iVar2 + iVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
