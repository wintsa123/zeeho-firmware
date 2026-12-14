// 功能：内部函数：设置、写入或发送数据；调用 FUN_ram_02d8a222、FUN_ram_02d8adb8、FUN_ram_02d89842、FUN_ram_02d898f8、FUN_ram_02d89864，返回处理结果。
// 名称：FUN_ram_02d8add0
// 地址：0x2d8add0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8add0(undefined4 param_1)

{
  FUN_ram_02d8a222(param_1,FUN_ram_02d8a2e6);
  FUN_ram_02d8adb8(param_1,0,0);
  FUN_ram_02d89842();
  FUN_ram_02d898f8(param_1,0xe0);
  FUN_ram_02d89864(param_1,0);
  return 0;
}
