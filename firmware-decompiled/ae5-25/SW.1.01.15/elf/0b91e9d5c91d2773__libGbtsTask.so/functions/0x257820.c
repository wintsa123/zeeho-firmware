// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，读写参数对象字段。
// 名称：FUN_00257820
// 地址：0x257820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00257880) */

void FUN_00257820(void)

{
  int iVar1;

  iVar1 = sdscb;
  *(undefined4 *)(sdscb + 0x3c) = 0xffffffff;
  *(undefined2 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  *(undefined2 *)(iVar1 + 0x30) = 0;
  *(undefined2 *)(iVar1 + 0x32) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined2 *)(iVar1 + 0x44) = 0;
  *(undefined2 *)(iVar1 + 0x48) = 0;
  *(undefined2 *)(iVar1 + 0x46) = 0;
  *(undefined2 *)(iVar1 + 0x4a) = 0;
  *(undefined2 *)(iVar1 + 0x50) = 0;
  *(undefined2 *)(iVar1 + 0x4c) = 0;
  *(undefined2 *)(iVar1 + 0x4e) = 0;
  *(undefined2 *)(iVar1 + 0x58) = 0;
  *(undefined1 *)(iVar1 + 0x62) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined2 *)(iVar1 + 0x5c) = 0;
  return;
}
