// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d518、FUN_ram_02d6c500、FUN_ram_02d6d0ee、FUN_ram_02db3ac6、FUN_ram_02d6ef3a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d6d568
// 地址：0x2d6d568
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6d568(void)

{
  int iVar1;
  int unaff_gp;
  char local_25;
  int local_24;

  local_24 = 1;
  iVar1 = *(int *)(*(int *)(unaff_gp + -0x254c) + 0x7c);
  local_25 = '\0';
  FUN_ram_02d6d518(&local_25);
  if (local_25 == '\x02') {
    *(undefined2 *)(iVar1 + 8) = *(undefined2 *)(iVar1 + 10);
    FUN_ram_02d6c500();
    FUN_ram_02d6d0ee(1);
  }
  else {
    if (local_25 != '\x01') {
      FUN_ram_02db3ac6(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24),&local_24);
      if ((local_24 == 0x10) || (local_24 == 0x40)) {
        *(undefined1 *)(iVar1 + 6) = 0;
      }
      else {
        *(undefined1 *)(iVar1 + 6) = 0;
      }
      *(undefined2 *)(iVar1 + 8) = 0;
      *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) =
           *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) | 1;
      return;
    }
    FUN_ram_02d6c500();
    FUN_ram_02d6ef3a(*(undefined2 *)(*(int *)(unaff_gp + -0x254c) + 0x4c));
  }
  iVar1 = *(int *)(unaff_gp + -0x254c);
  *(undefined4 *)(iVar1 + 0x74) = 4;
  *(undefined4 *)(iVar1 + 0x78) = 0;
  return;
}
