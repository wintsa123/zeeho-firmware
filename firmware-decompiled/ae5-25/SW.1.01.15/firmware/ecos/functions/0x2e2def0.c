// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2bf70、FUN_ram_02e2bfda，操作全局量 DAT_ram_9c007a18、DAT_ram_9c007a1c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_ram_02e2def0
// 地址：0x2e2def0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2def0(undefined4 param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;

  FUN_ram_02e2bf70();
  switch(param_1) {
  case 0:
    *param_2 = DAT_ram_9c007a18;
    uVar1 = _DAT_ram_9c007a18;
    break;
  case 1:
    *param_2 = DAT_ram_9c007a1c;
    uVar1 = _DAT_ram_9c007a1c;
    break;
  case 2:
    *param_2 = DAT_ram_9c007a20;
    uVar1 = _DAT_ram_9c007a20;
    break;
  case 3:
    *param_2 = DAT_ram_9c007a24;
    uVar1 = _DAT_ram_9c007a24;
    break;
  default:
    goto switchD_ram_02e2df1c_default;
  }
  *param_3 = uVar1 >> 8 & 3;
switchD_ram_02e2df1c_default:
  FUN_ram_02e2bfda();
  return;
}
