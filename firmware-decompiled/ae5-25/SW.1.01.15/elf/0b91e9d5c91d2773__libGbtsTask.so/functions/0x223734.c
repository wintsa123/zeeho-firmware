// 功能：实现 CsrBtHidhConnectAcceptReqSizeof：初始化、分配或创建对象并建立所需关联；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhConnectAcceptReqSizeof
// 地址：0x223734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectAcceptReqSizeof(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;

  iVar4 = __stack_chk_guard;
  iVar5 = 0;
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x18);
    bVar2 = *(byte *)(param_1 + 0x20);
    bVar3 = *(byte *)(param_1 + 0x28);
    iVar5 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x2c));
    iVar5 = iVar5 + *(ushort *)(param_1 + 0x30) + 0x38 + (uint)bVar3 * 0x10 +
                    ((uint)bVar2 + (uint)bVar1) * 0x18;
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar5);
  }
  return;
}
