// 功能：实现 av_murmur3_init_seeded：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：av_murmur3_init_seeded
// 地址：0x24ce8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_murmur3_init_seeded
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[8] = 0;
  param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[10] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[2] = param_3;
  param_1[3] = param_4;
  *param_1 = param_3;
  param_1[1] = param_4;
  return;
}
