// 功能：等待指定页表中迁移项的完成：把页表项解析为迁移页并调用 __migration_entry_wait
// 名称：migration_entry_wait
// 地址：0xc048c994
// 组件：Linux
// 反编译器：Ghidra 12.2

void migration_entry_wait(int param_1,uint *param_2,uint param_3)

{
  __migration_entry_wait
            (param_1,(*param_2 & 0xfffff000) + 0x7f000000 + ((param_3 & 0x1fffff) >> 0xc) * 4,
             param_1 + 0x38);
  return;
}
