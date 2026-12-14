// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e379b0，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e43f08
// 地址：0x2e43f08
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43f08(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;

  bVar1 = 0;
  iVar2 = 1;
  local_30 = param_1;
  do {
    local_2c = iVar2;
    FUN_ram_02e379b0(&local_30);
    if (local_28 != 1) {
      switch(local_24) {
      case 0:
        bVar1 = bVar1 | 1;
        break;
      case 1:
        bVar1 = bVar1 | 2;
        break;
      case 3:
        bVar1 = bVar1 | 0x10;
        break;
      case 4:
        bVar1 = bVar1 | 0x20;
        break;
      case 5:
        bVar1 = bVar1 | 4;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 7);
  *param_2 = bVar1;
  return 0;
}
