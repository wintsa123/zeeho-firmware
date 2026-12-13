// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：sem_init
// 地址：0x41d24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af54)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  (*DAT_0015af58)(__sem,0,0x10);
                    /* WARNING: Could not recover jumptable at 0x00041d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af54)(__sem,__pshared,__value);
  return iVar1;
}
