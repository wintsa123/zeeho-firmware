// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00029df8，使用字符串 "p12_utl.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028bce
// 地址：0x28bce
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00028bce(char *param_1,size_t param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  size_t local_20;
  int local_c;

  local_20 = param_2;
  if (param_2 == 0xffffffff) {
    local_20 = strlen(param_1);
  }
  iVar2 = (local_20 + 1) * 2;
  iVar1 = FUN_00029df8(iVar2,"p12_utl.c",0x47);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    for (local_c = 0; local_c < iVar2 + -2; local_c = local_c + 2) {
      *(undefined1 *)(local_c + iVar1) = 0;
      *(char *)(local_c + 1 + iVar1) = param_1[local_c >> 1];
    }
    *(undefined1 *)(iVar2 + -2 + iVar1) = 0;
    *(undefined1 *)(iVar2 + -1 + iVar1) = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar2;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
  }
  return iVar1;
}
