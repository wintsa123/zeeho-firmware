// 功能：实现 CsrBtOpcAuthenticateResSizeof：处理相关业务逻辑；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcAuthenticateResSizeof
// 地址：0x23c428
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcAuthenticateResSizeof(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = __stack_chk_guard;
  iVar6 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 8);
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0xc));
    uVar2 = *(ushort *)(param_1 + 0x10);
    uVar3 = *(ushort *)(param_1 + 0x18);
    iVar6 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x20));
    iVar6 = iVar6 + (uint)uVar3 + (uint)uVar1 + (uint)uVar2 + 0x24 + iVar5;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
