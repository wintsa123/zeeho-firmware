// 功能：实现 CsrBtBslServiceSearchResultIndSizeof：查询、读取或获取所需数据；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslServiceSearchResultIndSizeof
// 地址：0x1d2f90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslServiceSearchResultIndSizeof(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = 0;
  if (param_1 != 0) {
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x18));
    iVar4 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = *(ushort *)(param_1 + 0x20);
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x9c));
    iVar6 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xa4));
    iVar6 = iVar6 + iVar3 + (uint)uVar1 * 6 + 0xa8 + iVar4 + iVar5;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
