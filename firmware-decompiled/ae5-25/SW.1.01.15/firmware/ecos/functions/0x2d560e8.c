// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5520a、FUN_ram_02d5523e、FUN_ram_02d551a4，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d560e8
// 地址：0x2d560e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d560e8(undefined4 param_1,undefined2 param_2,uint param_3)

{
  char local_1e;
  char local_1d;
  undefined2 local_1c;
  undefined2 local_1a;

  param_3 = param_3 & 0x1f;
  local_1e = '\0';
  local_1d = '\0';
  local_1c = 0;
  local_1a = 0;
  FUN_ram_02d5520a(param_3,&local_1e);
  FUN_ram_02d5520a(param_2,&local_1d);
  if ((local_1e == '\x01') || (local_1d == '\x01')) {
    return 0xffffffff;
  }
  FUN_ram_02d5523e(param_3,&local_1c);
  FUN_ram_02d5523e(param_2,&local_1a);
  FUN_ram_02d551a4(param_3,local_1a);
  FUN_ram_02d551a4(param_2,local_1c);
  return 0;
}
