// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0002d4da，使用字符串 "hm_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005f384
// 地址：0x5f384
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0005f384(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0xe4,"hm_pmeth.c",0x4e);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[2] = 4;
    FUN_0002d4da(puVar1 + 5);
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return puVar1 != (undefined4 *)0x0;
}
