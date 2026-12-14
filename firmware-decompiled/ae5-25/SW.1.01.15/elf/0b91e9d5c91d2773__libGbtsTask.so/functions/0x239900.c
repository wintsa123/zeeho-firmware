// 功能：实现 CsrBtMapsSetOwnerStatusIndSizeof：设置、写入或发送数据；调用 CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapsSetOwnerStatusIndSizeof
// 地址：0x239900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapsSetOwnerStatusIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  if (param_1 != 0) {
    iVar2 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 8));
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0xc));
    iVar4 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x14));
    iVar4 = iVar4 + iVar2 + iVar3 + 0x18;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
