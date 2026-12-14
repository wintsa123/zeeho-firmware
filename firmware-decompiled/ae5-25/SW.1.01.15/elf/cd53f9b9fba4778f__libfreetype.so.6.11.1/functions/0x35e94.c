// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Module，使用字符串 "truetype"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035e94
// 地址：0x35e94
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00035e94(int param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FT_Get_Module(*(undefined4 *)(param_1 + 4),"truetype");
  if (puVar1 == (undefined4 *)0x0) {
    return 0xb;
  }
  *(undefined4 *)(param_1 + 0x1c) = *puVar1;
  return 0;
}
