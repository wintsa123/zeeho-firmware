// 功能：实现 CsrBtAvrcpTgMpRegisterReqSizeof：初始化、分配或创建对象并建立所需关联；调用 CsrUtf8StringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpTgMpRegisterReqSizeof
// 地址：0x1c6d78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpTgMpRegisterReqSizeof(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = 0;
  if (param_1 != 0) {
    uVar1 = *(ushort *)(param_1 + 0xc);
    iVar3 = CsrUtf8StringSerLen(*(undefined4 *)(param_1 + 0x2c));
    iVar3 = iVar3 + uVar1 + 0x30;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
