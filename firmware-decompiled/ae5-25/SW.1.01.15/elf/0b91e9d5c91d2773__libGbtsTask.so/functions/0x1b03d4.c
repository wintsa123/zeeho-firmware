// 功能：实现 CsrBtCmGetSecurityConfRes_struct：查询、读取或获取所需数据；调用 CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmGetSecurityConfRes_struct
// 地址：0x1b03d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmGetSecurityConfRes_struct
               (undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined1 param_6,int param_7,int param_8,undefined2 param_9,
               undefined4 param_10)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar3 = memset(__s,0,0x24);
  puVar3[1] = param_1;
  *(undefined1 *)(puVar3 + 2) = param_2;
  puVar3[3] = param_3;
  puVar3[4] = param_4;
  puVar3[5] = param_5;
  *(undefined1 *)(puVar3 + 6) = param_6;
  *puVar3 = 0x231;
  if (param_7 != 0) {
    *(int *)(puVar3 + 8) = param_7;
    *(undefined1 *)((int)puVar3 + 0xd) = 8;
  }
  if (param_8 != 0) {
    *(int *)(puVar3 + 0xc) = param_8;
    *(undefined1 *)(puVar3 + 10) = 8;
  }
  iVar2 = __stack_chk_guard;
  puVar3[0xe] = param_9;
  *(undefined4 *)(puVar3 + 0x10) = param_10;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
