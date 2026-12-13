// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_000559b8
// 地址：0x559b8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000559b8(undefined4 *param_1,char *param_2)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_2 == (char *)0x0) {
    return;
  }
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 != 0) {
      uVar4 = *param_1;
      FUN_000259ac(uVar4,iVar3);
      sqlite3_free(*(undefined4 *)(iVar3 + 0x28));
      FUN_0001cfe0(uVar4,iVar3);
      param_2[0x10] = '\0';
      param_2[0x11] = '\0';
      param_2[0x12] = '\0';
      param_2[0x13] = '\0';
      return;
    }
  }
  else {
    if (cVar1 == '\x02') {
      piVar2 = (int *)**(undefined4 **)(param_2 + 0x10);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x1c);
      piVar2[1] = piVar2[1] + -1;
                    /* WARNING: Could not recover jumptable at 0x000559e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    if (cVar1 == '\0') {
      if (*(int *)(param_2 + 0x14) == 0) {
        FUN_00043378(*(undefined4 *)(param_2 + 0x10));
        return;
      }
      FUN_000554bc();
      return;
    }
  }
  return;
}
