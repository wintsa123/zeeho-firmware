// 功能：功能未能确认；可见对 __aeabi_ldivmod 的调用。
// 名称：msecsTo
// 地址：0x41518328
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::msecsTo(QElapsedTimer const&) const */

longlong QElapsedTimer::msecsTo(QElapsedTimer *param_1)

{
  longlong lVar1;
  uint *in_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;

  uVar4 = *(uint *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  uVar2 = *in_r1;
  uVar3 = in_r1[1];
  lVar1 = (ulonglong)(uVar2 - uVar4) * 1000;
  lVar6 = __aeabi_ldivmod(in_r1[2] - *(uint *)(param_1 + 8),
                          (in_r1[3] - *(int *)(param_1 + 0xc)) -
                          (uint)(in_r1[2] < *(uint *)(param_1 + 8)),1000000,0);
  return lVar6 + CONCAT44(((uVar3 - iVar5) - (uint)(uVar2 < uVar4)) * 1000 +
                          (int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
}
