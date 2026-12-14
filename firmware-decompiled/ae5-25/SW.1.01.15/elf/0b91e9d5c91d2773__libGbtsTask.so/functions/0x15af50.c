// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、memset，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015af50
// 地址：0x15af50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015af50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined4 param_8,
                 undefined2 param_9,undefined4 param_10)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 8) == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc0) + 0x34);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0015b01a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4);
      return;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,0x312684);
      return;
    }
  }
  else {
    __s = (void *)CsrPmemAlloc(0x20);
    puVar2 = memset(__s,0,0x20);
    iVar3 = __stack_chk_guard;
    *puVar2 = (short)param_2;
    puVar2[1] = (short)param_3;
    *(undefined4 *)(puVar2 + 2) = param_4;
    *(undefined4 *)(puVar2 + 4) = param_5;
    puVar2[8] = param_7;
    *(undefined4 *)(puVar2 + 6) = param_6;
    *(undefined4 *)(puVar2 + 10) = param_8;
    puVar2[0xc] = param_9;
    *(undefined4 *)(puVar2 + 0xe) = param_10;
    if (iVar1 == iVar3) {
                    /* WARNING: Could not recover jumptable at 0x0015afe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 2),2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
