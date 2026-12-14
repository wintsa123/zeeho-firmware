// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8a052
// 地址：0x2d8a052
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8a052(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  *param_1 = param_1[1];
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  FUN_ram_02d10b6c(param_1 + 0xe,0,0x20);
  *(undefined1 *)((int)param_1 + 0x7b) = 0xff;
  param_1[0x22] = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1b] = 0xffffffff;
  param_1[0x18] = 0xffffffff;
  param_1[0x19] = 0xffffffff;
  param_1[0x1c] = 0xffffffff;
  param_1[0x1d] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  *(undefined1 *)((int)param_1 + 0x86) = 0;
  param_1[0x23] = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x27] = 0xffffffff;
  return;
}
