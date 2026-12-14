// 功能：实现 _nss_files_getntohost_r：处理相关业务逻辑；调用 FUN_00013e04、FUN_00013f18、memcmp、fclose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_getntohost_r
// 地址：0x14188
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getntohost_r
              (void *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  FILE *local_24;

  local_24 = (FILE *)0x0;
  iVar1 = FUN_00013e04(&local_24);
  if (iVar1 == 1) {
    do {
      iVar1 = FUN_00013f18(local_24,param_2,param_3,param_4,param_5);
      if (iVar1 != 1) break;
      iVar2 = memcmp((void *)(param_2 + 4),param_1,6);
    } while (iVar2 != 0);
    if (local_24 != (FILE *)0x0) {
      fclose(local_24);
      return iVar1;
    }
  }
  return iVar1;
}
