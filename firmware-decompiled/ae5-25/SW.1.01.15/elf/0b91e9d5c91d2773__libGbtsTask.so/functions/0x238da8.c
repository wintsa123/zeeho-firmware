// 功能：实现 CsrBtMapsGetConversationListingHeaderIndSizeof：查询、读取或获取所需数据；调用 CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapsGetConversationListingHeaderIndSizeof
// 地址：0x238da8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsGetConversationListingHeaderIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 8));
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar4 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x14));
    iVar5 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x18));
    iVar5 = iVar5 + iVar2 + iVar3 + 0x20 + iVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
