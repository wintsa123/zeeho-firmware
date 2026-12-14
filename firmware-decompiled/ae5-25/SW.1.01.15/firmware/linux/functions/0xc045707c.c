// 功能：向 seq_file 输出 sane_behavior 的固定值文本并返回 0。
// 名称：cgroup_sane_behavior_show
// 地址：0xc045707c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_sane_behavior_show
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  seq_puts(param_1,&DAT_c0757028,param_3,param_4,param_4);
  return 0;
}
