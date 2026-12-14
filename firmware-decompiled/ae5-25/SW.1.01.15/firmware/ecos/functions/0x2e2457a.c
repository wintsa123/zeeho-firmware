// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e22e50、FUN_ram_02e22e72，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e2457a
// 地址：0x2e2457a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e2457a(undefined4 param_1,uint param_2,ushort *param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  local_1c = 0;
  iVar1 = *param_3 - 1;
  if (param_2 < 5) {
    FUN_ram_02e22e50();
  }
  else {
    FUN_ram_02e22e72(param_1,param_2,&local_20);
  }
  if (iVar1 != -1) {
    *(undefined4 *)(param_3 + iVar1 * 0x58 + 0x52) = local_1c;
    *(undefined4 *)(param_3 + iVar1 * 0x58 + 0x50) = local_20;
  }
  return;
}
