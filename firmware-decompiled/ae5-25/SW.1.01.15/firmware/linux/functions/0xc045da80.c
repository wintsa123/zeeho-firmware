// 功能：功能未能确认；可见对 ktime_get 的调用。
// 名称：__delayacct_freepages_start
// 地址：0xc045da80
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delayacct_freepages_start(void)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  iVar1 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x448);
  ktime_get(&uStack_10);
  *(undefined4 *)(iVar1 + 0x28) = uStack_10;
  *(undefined4 *)(iVar1 + 0x2c) = uStack_c;
  return;
}
