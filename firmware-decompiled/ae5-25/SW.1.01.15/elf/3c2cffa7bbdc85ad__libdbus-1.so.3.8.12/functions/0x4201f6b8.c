// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_42048df0，读写参数对象字段。
// 名称：FUN_4201f6b8
// 地址：0x4201f6b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f6b8(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = param_3;
  param_1[3] = param_5;
  param_1[4] = param_6;
  param_1[5] = &DAT_42048df0;
  *(undefined1 *)param_1 = param_2;
  param_1[2] = param_4;
  *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) & 0xfe;
  return;
}
