// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "buffer.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003d3a6
// 地址：0x3d3a6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003d3a6(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0xc,"buffer.c",0x43);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(7,0x65,0x41,"buffer.c",0x46);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}
