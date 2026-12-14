// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dbe576、FUN_ram_02dbeb80，使用字符串 "[PE]CellPlayback Read Data Err "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbebc0
// 地址：0x2dbebc0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbebc0(int param_1)

{
  int iVar1;

  FUN_ram_02e6869e("[PE]CellPlayback Read Data Err\n");
  if (*(int *)(param_1 + 4) != 0x100) {
    (**(code **)(param_1 + 0x3c0))
              (*(undefined4 *)(param_1 + 0x3bc),0x10000,*(code **)(param_1 + 0x3c0));
    iVar1 = FUN_ram_02dbe576(param_1,7);
    if (iVar1 < 0) {
      (**(code **)(param_1 + 0x3c8))
                (*(undefined4 *)(param_1 + 0x3c4),0x10000,*(code **)(param_1 + 0x3c8));
    }
  }
  FUN_ram_02dbeb80(*(undefined4 *)(param_1 + 0x48c));
  return;
}
