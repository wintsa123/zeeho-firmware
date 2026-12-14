// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8，使用字符串 "pmeth_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0004232e
// 地址：0x4232e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004232e(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x6c,"pmeth_lib.c",0xca);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2 | 1;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x18] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
  }
  return puVar1;
}
