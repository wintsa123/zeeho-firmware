// 功能：实现 ts_read_raw：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x00011092。
// 名称：ts_read_raw
// 地址：0x1108c
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void ts_read_raw(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011092. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(*(int *)(param_1 + 8) + 0xc))();
  return;
}
