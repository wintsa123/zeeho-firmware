// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00053b40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053dd0
// 地址：0x53dd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053dd0(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *__s2;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (iVar2 == param_3) {
      return 0;
    }
    __s2 = *(void **)(param_2 + iVar2 * 4);
    iVar1 = memcmp(param_1,__s2,8);
    if ((iVar1 == 0) ||
       (((iVar1 = memcmp(param_1,__s2,2), iVar1 == 0 &&
         (iVar1 = FUN_00053b40((int)__s2 + 2), iVar1 == 0)) &&
        (CONCAT11(*(undefined1 *)((int)__s2 + 6),*(undefined1 *)((int)__s2 + 7)) == 0)))) break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}
