// 功能：mempool 空闲元素出栈辅助（反编译仅剩异常桩）：用于从池数组移除一个元素并处理越界检查，空池时触发 BUG。
// 名称：remove_element.part.0
// 地址：0xc0464054
// 组件：Linux
// 反编译器：Ghidra 12.2

void remove_element_part_0(void)

{
  code *pcVar1;

                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0464054);
  (*pcVar1)();
}
