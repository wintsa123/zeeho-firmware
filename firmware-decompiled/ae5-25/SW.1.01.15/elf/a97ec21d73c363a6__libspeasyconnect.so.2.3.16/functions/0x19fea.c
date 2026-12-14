// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000165cc，读写参数对象字段。
// 名称：FUN_00019fea
// 地址：0x19fea
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00019fea(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x228;
  local_14 = param_1 + 4;
  FUN_000165cc(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0x2c;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x8c;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x108;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x124;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x140;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x15c;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x178;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x194;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x1b0;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x1cc;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x1e8;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x1f0;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x1f8;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x200;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x208;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x210;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x218;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x220;
  FUN_000165cc(iVar1,&local_14);
  return;
}
