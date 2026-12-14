// 功能：实现 fusion_call_init_from：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。
// 名称：fusion_call_init_from
// 地址：0x13ad0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_call_init_from(undefined4 *param_1,undefined4 param_2,int param_3)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *param_1 = *(undefined4 *)(param_3 + 8);
  param_1[1] = param_2;
  return 0;
}
