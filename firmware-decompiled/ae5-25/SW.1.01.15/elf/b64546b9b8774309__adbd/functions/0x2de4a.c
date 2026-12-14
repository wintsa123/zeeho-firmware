// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "bn_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002de4a
// 地址：0x2de4a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002de4a(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x14,"bn_lib.c",0x12e);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00020326(3,0x71,0x41,"bn_lib.c",0x130);
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[4] = 1;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
  }
  return puVar1;
}
