// 功能：实现 att_register_req：初始化、分配或创建对象并建立所需关联；调用 block、att_conn_find、att_conn_add、__stack_chk_fail、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：att_register_req
// 地址：0x27b6a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_register_req(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = att_conn_find(param_1,0);
  uVar5 = 0xff7e;
  if (iVar3 == 0) {
    iVar3 = att_conn_add(param_1,0);
    if (iVar3 == 0) {
      uVar5 = 0x11;
    }
    else {
      uVar5 = *(undefined2 *)(param_2 + 2);
      *(undefined2 *)(iVar3 + 8) = 0x3fd;
      *param_1 = uVar5;
      uVar5 = 0;
    }
  }
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined2 *)(param_2 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  puVar4[2] = uVar5;
  puVar4[1] = uVar1;
  *puVar4 = 0x980;
  if (iVar3 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
