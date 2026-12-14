// 功能：内部函数：作为内部辅助例程执行数据处理；调用 setrlimit、__errno_location、FUN_000e6f10、FUN_000ed68c，使用字符串 "__rlimit_resource"，并访问全局量 DAT_00189a22，根据条件分支处理。
// 名称：FUN_000e5e28
// 地址：0xe5e28
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

void FUN_000e5e28(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  rlimit local_10;

  if (DAT_00189a22 == '\0') {
    return;
  }
  local_10.rlim_cur = 0;
  local_10.rlim_max = 0;
  iVar2 = setrlimit(RLIMIT_CORE,&local_10);
  uVar1 = DAT_0012f958;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    FUN_000e6f10("ERROR: %s setrlimit() failed %d\n",uVar1,*piVar3);
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  return;
}
