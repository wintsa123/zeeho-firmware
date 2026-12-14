// 功能：实现 sm_data_unsign_key_missing：处理相关业务逻辑；调用 FUN_0026bae8、DM_SendMessage、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sm_data_unsign_key_missing
// 地址：0x26bd8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_data_unsign_key_missing(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)FUN_0026bae8();
  iVar2 = __stack_chk_guard;
  if (puVar3 == (undefined2 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *puVar3 = 0x3dd;
    *(undefined1 *)(puVar3 + 0xe) = 6;
    if (iVar1 == iVar2) {
      DM_SendMessage();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
