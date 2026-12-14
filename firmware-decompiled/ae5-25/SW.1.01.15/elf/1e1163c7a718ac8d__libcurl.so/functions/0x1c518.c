// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0001c4dc，读写参数对象字段。
// 名称：FUN_0001c518
// 地址：0x1c518
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001c518(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,0x140);
  param_1[0x25] = 0xffffffff;
  *param_1 = param_3;
  FUN_0001c4dc(param_1 + 1,param_2,param_3);
  param_1[0x26] = 0;
  param_1[0x27] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x28] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x29] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x2a] = 0;
  param_1[0x2b] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0x2c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0x2d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x29] = 0;
  param_1[0x2d] = 0;
  param_1[0x2b] = 1;
  param_1[0x2c] = 0x10000;
  return;
}
