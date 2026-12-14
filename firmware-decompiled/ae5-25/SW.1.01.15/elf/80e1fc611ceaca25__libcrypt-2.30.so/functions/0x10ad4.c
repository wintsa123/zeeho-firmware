// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __open_nocancel、coprocessor_movefromRt、__read_nocancel、__close_nocancel、strtol，使用字符串 "/proc/sys/crypto/fips_enabled"，并访问全局量 DAT_000270c8，根据条件分支处理。
// 名称：FUN_00010ad4
// 地址：0x10ad4
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_00010ad4(void)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_3c;
  char acStack_38 [36];

  if (DAT_000270c8 != 0) {
    return DAT_000270c8 == 1;
  }
  iVar1 = __open_nocancel("/proc/sys/crypto/fips_enabled");
  if (iVar1 != -1) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    do {
      iVar2 = __read_nocancel(iVar1,acStack_38,0x1f);
      if (iVar2 != -1) {
        __close_nocancel(iVar1);
        if (iVar2 < 1) goto LAB_00010b70;
        acStack_38[iVar2] = '\0';
        lVar3 = strtol(acStack_38,&local_3c,10);
        if ((local_3c == acStack_38) || (*local_3c != '\n' && *local_3c != '\0')) goto LAB_00010b70;
        if (lVar3 < 1) {
          DAT_000270c8 = -1;
        }
        else {
          DAT_000270c8 = 1;
        }
        goto LAB_00010b5c;
      }
    } while (*piVar4 == 4);
    __close_nocancel(iVar1);
  }
LAB_00010b70:
  if (DAT_000270c8 == 0) {
    DAT_000270c8 = 0xfffffffe;
    return false;
  }
LAB_00010b5c:
  return DAT_000270c8 == 1;
}
