// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：scan_shadow_nodes
// 地址：0xc0478e94
// 组件：Linux
// 反编译器：Ghidra 12.2

void scan_shadow_nodes(undefined4 param_1,int param_2)

{
  disableIRQinterrupts();
  list_lru_walk_one(0xc08424f4,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                    0xc0478ded,0,param_2 + 4);
  enableIRQinterrupts();
  return;
}
