// 功能：实现 CsrBtGattReadUserDescriptionCfmSizeof：查询、读取或获取所需数据；调用 CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReadUserDescriptionCfmSizeof
// 地址：0x212894
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadUserDescriptionCfmSizeof(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x10));
    iVar2 = iVar2 + 0x18;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
