// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e23cea，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e23e26
// 地址：0x2e23e26
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e23e26(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;

  local_38 = 0;
  local_34 = 0xffffffff;
  iVar1 = FUN_ram_02e23cea(param_1,auStack_30,&local_38);
  *param_2 = local_38;
  iVar2 = FUN_ram_02e23cea(param_1 + iVar1,&local_28,&local_34);
  *param_3 = local_28;
  param_3[1] = local_24;
  return iVar2 + iVar1;
}
