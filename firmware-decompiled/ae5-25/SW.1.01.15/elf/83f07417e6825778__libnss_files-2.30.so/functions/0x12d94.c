// 功能：功能未能确认；可见对 __pthread_mutex_lock、coprocessor_movefromRt 的调用。
// 名称：_nss_files_gethostent_r
// 地址：0x12d94
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_gethostent_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __pthread_mutex_lock(&DAT_00027124);
  if (DAT_0002713c == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = *puVar3;
    iVar1 = FUN_00012830(&DAT_0002713c);
    *puVar3 = uVar2;
    if (iVar1 != 1) goto LAB_00012dd8;
  }
  iVar1 = FUN_000124bc(DAT_0002713c,param_1,param_2,param_3,param_4,param_5,2);
LAB_00012dd8:
  __pthread_mutex_unlock(&DAT_00027124);
  return iVar1;
}
