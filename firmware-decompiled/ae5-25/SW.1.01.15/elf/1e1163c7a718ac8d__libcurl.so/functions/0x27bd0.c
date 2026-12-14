// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027a10、FUN_00026924、FUN_00026668、FUN_0003cdc0，使用字符串 "PRET %s"，并访问全局量 DAT_0005ad50，根据条件分支处理。
// 名称：FUN_00027bd0
// 地址：0x27bd0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00027bd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(*(int *)(param_1 + 0x10c) + 8) != 0) {
    *(undefined1 *)(iVar3 + 0x2de) = 0xd;
    FUN_00027a10(param_1,1,0xd,param_4);
    return;
  }
  iVar1 = (uint)*(byte *)(param_1 + 0x674) << 0x1b;
  if (iVar1 < 0) {
    FUN_00026924();
    return;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x674) << 0x18)) {
    FUN_00026668(param_1,iVar3,iVar1,param_4);
    return;
  }
  if (*(int *)(iVar3 + 0x29c) == 0) {
    puVar2 = *(undefined **)(param_1 + 0x4c4);
    if (puVar2 == (undefined *)0x0) {
      if (*(char *)(param_1 + 0xb99) < '\0') {
        puVar2 = &DAT_0005ad50;
      }
      else {
        puVar2 = &DAT_0005ad58;
      }
    }
    iVar3 = FUN_0003cdc0(param_1,iVar3 + 0x248,"PRET %s",puVar2);
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1b) < 0) {
    iVar3 = FUN_0003cdc0(param_1,iVar3 + 0x248,"PRET STOR %s");
  }
  else {
    iVar3 = FUN_0003cdc0(param_1,iVar3 + 0x248,"PRET RETR %s");
  }
  if (iVar3 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x1d;
  }
  return;
}
