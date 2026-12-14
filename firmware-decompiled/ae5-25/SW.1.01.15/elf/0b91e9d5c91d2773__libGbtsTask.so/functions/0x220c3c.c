// 功能：实现 CsrBtHfGetAllStatusIndicatorsCfmSizeof：查询、读取或获取所需数据；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfGetAllStatusIndicatorsCfmSizeof
// 地址：0x220c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfGetAllStatusIndicatorsCfmSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 8));
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar2 = iVar3 + iVar2 + 0x14;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
