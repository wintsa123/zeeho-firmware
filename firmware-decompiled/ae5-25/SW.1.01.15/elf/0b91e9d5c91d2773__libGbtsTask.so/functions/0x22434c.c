// 功能：实现 CsrBtHidhConnectCfmSizeof：初始化、分配或创建对象并建立所需关联；调用 CsrCharStringSerLen、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhConnectCfmSizeof
// 地址：0x22434c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhConnectCfmSizeof(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar3 = 0;
  if (param_1 != 0) {
    bVar1 = *(byte *)(param_1 + 0x18);
    iVar3 = CsrCharStringSerLen(*(undefined4 *)(param_1 + 0x1c));
    iVar3 = iVar3 + *(ushort *)(param_1 + 0x20) + 0x2c + (uint)bVar1 * 0x10;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
