// 功能：初始化 scatterlist 页迭代器：设置起始 sg 与偏移并标记完成状态
// 名称：__sg_page_iter_start
// 地址：0xc0537d58
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sg_page_iter_start
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[2] = param_3;
  *param_1 = param_2;
  param_1[1] = param_4;
  param_1[3] = 0;
  return;
}
