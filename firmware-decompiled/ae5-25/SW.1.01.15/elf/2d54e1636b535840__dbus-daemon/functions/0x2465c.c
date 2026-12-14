// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00058c80，读写参数对象字段。
// 名称：FUN_0002465c
// 地址：0x2465c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002465c(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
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
  param_1[5] = &DAT_00058c80;
  *(undefined1 *)param_1 = param_2;
  param_1[2] = param_4;
  *(byte *)((int)param_1 + 1) = *(byte *)((int)param_1 + 1) & 0xfe;
  return;
}
