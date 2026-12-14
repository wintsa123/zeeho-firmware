// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、setmntent、rewind，使用字符串 "/etc/fstab"，并访问全局量 DAT_41e6330c，根据条件分支处理。
// 名称：FUN_41e04798
// 地址：0x41e04798
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_41e04798(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 extraout_r2;
  void *pvVar3;
  void *extraout_r3;

  pvVar3 = DAT_41e6330c;
  if (DAT_41e6330c == (void *)0x0) {
    pvVar2 = malloc(0x1fc0);
    if (pvVar2 == (void *)0x0) {
      return (undefined4 *)0x0;
    }
    pvVar3 = extraout_r3;
    DAT_41e6330c = pvVar2;
    param_3 = extraout_r2;
  }
  if (DAT_41e63308 == (FILE *)0x0) {
    iVar1 = setmntent("/etc/fstab","r",param_3,pvVar3,param_4);
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
    DAT_41e63308 = (FILE *)iVar1;
    return &DAT_41e63308;
  }
  if (param_1 == 0) {
    return &DAT_41e63308;
  }
  rewind(DAT_41e63308);
  return &DAT_41e63308;
}
