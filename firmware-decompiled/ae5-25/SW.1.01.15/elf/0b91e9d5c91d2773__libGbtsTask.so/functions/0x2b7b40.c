// 功能：实现 CsrRandomSeed：处理相关业务逻辑；调用 CsrPmemAlloc、CsrTimeUtcGet、__stack_chk_fail，根据条件分支处理。
// 名称：CsrRandomSeed
// 地址：0x2b7b40
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrRandomSeed(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_2c;
  int local_28;
  int local_24;
  ushort local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  piVar1 = (int *)CsrPmemAlloc(0x14);
  CsrTimeUtcGet(&local_24,&local_2c,&local_28);
  piVar1[1] = (int)piVar1;
  iVar2 = local_2c + local_24 + local_28 + (uint)local_20;
  *piVar1 = iVar2;
  uVar3 = (int)piVar1 + iVar2 & 0x7fffffff;
  piVar1[3] = uVar3;
  if (uVar3 % 0x1d87 == 0) {
    piVar1[2] = uVar3 + 1;
    piVar1[3] = uVar3 + 1;
  }
  else {
    piVar1[2] = uVar3;
  }
  iVar2 = __stack_chk_guard;
  piVar1[4] = 0;
  if (local_1c != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar1);
  }
  return;
}
