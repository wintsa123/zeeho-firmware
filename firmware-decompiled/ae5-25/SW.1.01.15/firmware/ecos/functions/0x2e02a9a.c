// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d8b4be，使用字符串 "<rmf>Unsupport Audio "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e02a9a
// 地址：0x2e02a9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e02a9a(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0x58) & 1) == 0) {
    FUN_ram_02e6869e("<rmf>Unsupport Audio\n");
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
    return 0x11;
  }
  uVar3 = *(uint *)(param_1 + 0x5c);
  if (uVar3 == 0) {
    pcVar1 = "<rmf>no audio stream\n";
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 <= param_2) {
        FUN_ram_02e6869e("<Audio_Change>Audio number %d exceed maximum number!\n");
        return 0xffffffde;
      }
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
      *(uint *)(param_1 + 0x514) = param_2;
      *(uint *)(param_1 + 0x74) = param_2;
      iVar2 = FUN_ram_02d8b4be(param_1 + param_2 * 0x30 + 0x2d0);
      if (iVar2 < 2) {
        return 0x11;
      }
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x11;
      return 0;
    }
    pcVar1 = "<rmf>only one audio stream\n";
  }
  FUN_ram_02e6869e(pcVar1);
  return 0xffffffde;
}
