// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e39716、FUN_ram_02e398b4、FUN_ram_02dc710a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc7cd6
// 地址：0x2dc7cd6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7cd6(int param_1)

{
  int unaff_gp;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 1) {
    local_24 = 0x240;
  }
  else {
    local_24 = 0x1e0;
  }
  local_28 = *(undefined4 *)(unaff_gp + -0x1fd78);
  local_20 = 0;
  local_1c = 0;
  local_18 = local_28;
  local_14 = local_24;
  if (*(int *)(unaff_gp + -0xab4) != 0) {
    FUN_ram_02e39716(*(int *)(unaff_gp + -0xab4),&local_28);
    FUN_ram_02e398b4(*(undefined4 *)(unaff_gp + -0xab4),0,*(int *)(unaff_gp + -0x1e1a8) + 0x70);
    if (*(int *)(unaff_gp + -0xac0) == 0) {
      FUN_ram_02e398b4(*(undefined4 *)(unaff_gp + -0xab4),1,*(int *)(unaff_gp + -0x1e1a8) + 0x74);
    }
  }
  if (*(int *)(unaff_gp + -0xab8) != 0) {
    FUN_ram_02e39716(*(int *)(unaff_gp + -0xab8),&local_28);
  }
  FUN_ram_02dc710a();
  return;
}
