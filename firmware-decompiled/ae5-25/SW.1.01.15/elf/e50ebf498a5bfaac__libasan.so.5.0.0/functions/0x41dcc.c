// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：sem_wait
// 地址：0x41dcc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sem_wait(sem_t *__sem)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041dde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af60)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af60)(__sem);
  return iVar1;
}
