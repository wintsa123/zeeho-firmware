// 功能：功能未能确认；可见对 sqlite3_snprintf、strlen 的调用。
// 名称：FUN_0003361c
// 地址：0x3361c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003361c(undefined4 param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char local_214 [520];

  sqlite3_snprintf(0x200,local_214,"%s",param_1);
  sVar1 = strlen(local_214);
  if (sVar1 != 0) {
    pcVar4 = local_214 + sVar1;
    do {
      if (*pcVar4 == '/') {
        local_214[sVar1] = '\0';
        goto LAB_00033652;
      }
      sVar1 = sVar1 - 1;
      pcVar4 = pcVar4 + -1;
    } while (sVar1 != 0);
  }
  if (local_214[0] != '/') {
    local_214[0] = '.';
  }
  local_214[1] = 0;
LAB_00033652:
  iVar2 = FUN_00033514(local_214,0);
  *param_2 = iVar2;
  if (iVar2 < 0) {
    uVar3 = FUN_00032234(0x8090);
    uVar3 = FUN_000335c4(uVar3,"openDirectory",local_214,0x8090);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
