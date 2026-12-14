// 功能：扫描指定 memcg 的 shadow_nodes list_lru：调用 list_lru_walk_node 对每个节点执行 shadow_lru_isolate 清理无效项，返回仍需扫描的数量。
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
