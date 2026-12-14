// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread、ferror、__errno_location、FUN_00020326，使用字符串 "bss_file.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e5d2
// 地址：0x3e5d2
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0003e5d2(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int *piVar2;
  size_t local_c;

  local_c = 0;
  if ((*(int *)(param_1 + 0xc) != 0) && (param_2 != (void *)0x0)) {
    local_c = fread(param_2,1,param_3,*(FILE **)(param_1 + 0x20));
    iVar1 = ferror(*(FILE **)(param_1 + 0x20));
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      FUN_00020326(2,0xb,*piVar2,"bss_file.c",0xf5);
      FUN_00020326(0x20,0x82,2,"bss_file.c",0xf6);
      local_c = 0xffffffff;
    }
  }
  return local_c;
}
