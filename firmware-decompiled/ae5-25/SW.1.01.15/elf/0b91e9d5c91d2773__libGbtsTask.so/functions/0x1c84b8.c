// 功能：实现 CsrBtAvrcpRemoteFeaturesIndSizeof：处理相关业务逻辑；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpRemoteFeaturesIndSizeof
// 地址：0x1c84b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpRemoteFeaturesIndSizeof(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = 0;
  if (param_1 != 0) {
    iVar2 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x18));
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x1c));
    iVar4 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x2c));
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x30));
    iVar5 = iVar5 + iVar2 + iVar3 + 0x34 + iVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
