// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e662d6，使用字符串 "<SubPic_Change>Detect Externel Subtitle, Clos…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1fc3e
// 地址：0x2e1fc3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fc3e(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x29c);
  if (*(char *)((int)puVar3 + 0x5a) == -1) {
    FUN_ram_02e6869e("<SubPic_Change>Detect Externel Subtitle, Close PG Channel\n");
  }
  else {
    sVar1 = *(short *)((int)puVar3 + *(char *)((int)puVar3 + 0x5a) * 2 + 0x16c);
    if (((sVar1 != -1) && (sVar1 != 0x1fff)) && (iVar2 = FUN_ram_02e662d6(*puVar3), iVar2 < 1)) {
      FUN_ram_02e6869e("%s delete PG channel failed!!!\n","CT_TS_ChangeSubTStream");
      return 0xfffffffa;
    }
    *(undefined1 *)((int)puVar3 + 0x5a) = 0xff;
  }
  return 0;
}
