// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：FUN_0001aa84
// 地址：0x1aa84
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void FUN_0001aa84(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x2378);
  if (uVar2 != 0) {
    uVar1 = __aeabi_uidiv(((*(int *)(param_1 + 0x2364) + *(int *)(param_1 + 0x2368) +
                            *(int *)(param_1 + 0x236c) + *(int *)(param_1 + 0x2370) +
                            *(int *)(param_1 + 0x2360) & 0x1fffffffU) >> 7) * 1000,
                          *(int *)(param_1 + 0x235c) * uVar2);
    *(undefined4 *)(param_1 + 0x237c) = uVar1;
    if (4 < uVar2) goto LAB_0001aabe;
  }
  *(uint *)(param_1 + 0x2378) = uVar2 + 1;
LAB_0001aabe:
  uVar2 = *(int *)(param_1 + 0x2374) + 1;
  *(undefined4 *)(param_1 + 0x2358) = 0;
  *(uint *)(param_1 + 0x2374) =
       uVar2 - (((uint)((ulonglong)uVar2 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar2 / 5);
  return;
}
