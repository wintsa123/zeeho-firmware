// 功能：实现 dfb_wm_post_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT_000c0f20、DAT_000c0f24，使用常量 0x0005fc0e、0x158。
// 名称：dfb_wm_post_init
// 地址：0x5fbfc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_post_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x0005fc0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(DAT_000c0f20 + 0x10) + 0x1c))
            (*(undefined4 *)(DAT_000c0f20 + 0x14),*(undefined4 *)(DAT_000c0f24 + 0x158));
  return;
}
