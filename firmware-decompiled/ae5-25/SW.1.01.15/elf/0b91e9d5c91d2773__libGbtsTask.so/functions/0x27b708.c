// 功能：实现 att_unregister_req：清理、释放相关资源或注销对象；调用 block、att_conn_find、att_conn_rm、att_attr_remove、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_unregister_req
// 地址：0x27b708
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_unregister_req(short *param_1,int param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = att_conn_find(param_1,0);
  if (iVar3 == 0) {
    sVar2 = *(short *)(param_2 + 2);
    uVar5 = 0xff7e;
  }
  else {
    sVar2 = *(short *)(param_2 + 2);
    if (*param_1 == sVar2) {
      att_conn_rm(param_1);
      *param_1 = 0;
      att_attr_remove(param_1,1,0xffff);
      uVar5 = 0;
      sVar2 = *(short *)(param_2 + 2);
    }
    else {
      uVar5 = 0xff7e;
    }
  }
  iVar3 = __stack_chk_guard;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  puVar4[2] = uVar5;
  puVar4[1] = sVar2;
  *puVar4 = 0x981;
  if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
