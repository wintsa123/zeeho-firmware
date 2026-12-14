// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dea486、FUN_ram_02de9e42、FUN_ram_02e6869e，使用字符串 "Warn,No sequence parameter set in extraData "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dea4a4
// 地址：0x2dea4a4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dea4a4(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x9f0);
  iVar3 = *(int *)(param_1 + 0x2a8) + iVar4 * 0x5e8;
  *(int *)(param_1 + 0x990) = iVar3;
  iVar1 = FUN_ram_02dea486(iVar3 + 0x30);
  if ((((*(int *)(iVar3 + 0x28) == 0) || (*(int *)(iVar3 + 0x2c) == 0)) && (iVar1 == 0x31637661)) &&
     (*(char *)(param_1 + iVar4 + 0x275) == '\x01')) {
    if ((*(byte *)(*(int *)(param_1 + (iVar4 + 0x9e) * 4) + 5) & 0x1f) == 0) {
      pcVar2 = "Warn,No sequence parameter set in extraData\n";
    }
    else {
      iVar1 = FUN_ram_02de9e42(param_1);
      if (iVar1 == 1) {
        pcVar2 = "corret h264 pro success\n";
      }
      else {
        pcVar2 = "corret h264 pro fail\n";
      }
    }
    FUN_ram_02e6869e(pcVar2);
  }
  return;
}
