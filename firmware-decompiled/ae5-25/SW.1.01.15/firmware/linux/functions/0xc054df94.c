// 功能：获取时钟相位：持 prepare 锁，若 clk_hw_ops->get_phase（ops+0x40）存在则调用硬件读取新相位并写回 core+0x50 缓存，否则直接返回缓存值，最后解锁。
// 名称：clk_core_get_phase
// 地址：0xc054df94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_core_get_phase(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  clk_prepare_lock();
  pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x40);
  if (pcVar2 == (code *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x50);
    clk_prepare_unlock();
    return uVar1;
  }
  uVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  clk_prepare_unlock();
  return uVar1;
}
