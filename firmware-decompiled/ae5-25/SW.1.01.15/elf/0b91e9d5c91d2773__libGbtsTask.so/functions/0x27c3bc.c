// 功能：实现 att_handle_value_ind：解析输入并执行相应处理流程；调用 block、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_value_ind
// 地址：0x27c3bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_handle_value_ind
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f3c8);
  }
  __s = (void *)CsrPmemAlloc(0x10);
  puVar3 = memset(__s,0,0x10);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[1] = param_1;
  puVar3[3] = param_3;
  puVar3[4] = param_4;
  puVar3[5] = param_5;
  *(undefined4 *)(puVar3 + 6) = param_6;
  *puVar3 = 0x996;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
