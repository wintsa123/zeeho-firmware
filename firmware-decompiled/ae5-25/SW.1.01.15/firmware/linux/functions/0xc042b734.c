// 功能：计算节点级 unbound CPU 掩码：把输入属性中的 cpumask 字段复制到输出参数，为 NUMA 节点生成可用 CPU 集合。
// 名称：wq_calc_node_cpumask.constprop.0
// 地址：0xc042b734
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wq_calc_node_cpumask_constprop_0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = *(undefined4 *)(param_1 + 4);
  return 0;
}
