// 功能：clk 获取父时钟接口：句柄为空返回 NULL；否则持 prepare 锁读取 core->parent（core+0x10），若存在则经父 core 关联的 clk_hw 取出对应父 clk 句柄（(*(parent+8))+4），不存在返回 NULL，最后解锁。
// 名称：clk_get_parent
// 地址：0xc054df24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_get_parent(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    clk_prepare_lock();
    uVar1 = 0;
    if (*(int *)(*param_1 + 0x10) != 0) {
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x10) + 8) + 4);
    }
    clk_prepare_unlock();
  }
  return uVar1;
}
