// 功能：查找 service。
// 名称：find_service
// 地址：0x268654
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void find_service(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  puVar1 = &dm_sm_service_db;
  for (puVar2 = dm_sm_service_db; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    iVar4 = service_match(param_1,puVar2 + 1);
    if (iVar4 != 0) {
      if (*(char *)((int)puVar2 + 10) == '\0') {
        if ((param_2 != 0) && (iVar4 = CsrBtBdAddrEq(puVar2 + 3,param_2), iVar4 != 0)) break;
      }
      else if ((param_2 == 0) || (*(char *)(puVar2 + 3) != '\0')) break;
    }
    puVar1 = puVar2;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar1);
  }
  return;
}
