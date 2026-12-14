// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "PE_ES_ClearDecFrame"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dcc1b8
// 地址：0x2dcc1b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcc1b8(int param_1)

{
  int iVar1;
  char *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  char *pcVar5;

  if (*(char *)(param_1 + 0x6d5) == '\0') {
    pcVar2 = "PE_ES_ClearDecFrame";
    uVar4 = 0xb99;
    pcVar5 = "PE_ES_ClearDecFrame cannt be called when this is NOT configured as decoder api.\n";
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x10);
    pcVar3 = *(code **)(iVar1 + 0xc);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined4 *)(iVar1 + 0x10));
      return 0;
    }
    pcVar2 = "es_ResetDecoder";
    uVar4 = 0x6c2;
    pcVar5 = "the pstVidIntf->pfReset is null, plz check it\n";
  }
  FUN_ram_02e6869e("[ES][Err][%s:%d]%s",pcVar2,uVar4,pcVar5);
  return 1;
}
