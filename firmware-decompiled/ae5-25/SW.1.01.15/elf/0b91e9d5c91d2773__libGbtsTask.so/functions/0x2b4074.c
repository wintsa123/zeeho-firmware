// 功能：实现 CsrUint32ToUtf16String：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，操作全局量 LAB_002b40e0，根据条件分支处理，包含循环遍历。
// 名称：CsrUint32ToUtf16String
// 地址：0x2b4074
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUint32ToUtf16String(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  if (param_1 < 10) {
    uVar5 = 1;
    iVar3 = CsrPmemAlloc(4);
    iVar6 = 2;
  }
  else {
    uVar5 = 1;
    uVar4 = param_1;
    do {
      uVar5 = uVar5 + 1 & 0xffff;
      uVar4 = uVar4 / 10;
    } while (9 < uVar4);
    iVar3 = CsrPmemAlloc((uVar5 + 1) * 2);
    iVar6 = 0;
    if (uVar5 == 0) goto LAB_002b40e0;
    iVar6 = uVar5 << 1;
  }
  do {
    uVar7 = uVar5 - 1 & 0xffff;
    uVar4 = param_1 / 10;
    *(short *)(iVar3 + (uVar5 + 0x7fffffff) * 2) =
         ((short)param_1 - ((short)uVar4 * 8 + (short)(uVar4 << 1))) + 0x30;
    param_1 = uVar4;
    uVar5 = uVar7;
  } while (uVar7 != 0);
LAB_002b40e0:
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(iVar3 + iVar6) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
