// 功能：实现 _nss_files_gethostton_r：处理相关业务逻辑；调用 FUN_00013e04、FUN_00013f18、__strcasecmp、fclose，根据条件分支处理，包含循环遍历。
// 名称：_nss_files_gethostton_r
// 地址：0x1412c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_gethostton_r
              (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  int iVar2;
  FILE *local_24 [2];

  local_24[0] = (FILE *)0x0;
  iVar1 = FUN_00013e04(local_24);
  if (iVar1 == 1) {
    do {
      iVar1 = FUN_00013f18(local_24[0],param_2,param_3,param_4,param_5);
      if (iVar1 != 1) break;
      iVar2 = __strcasecmp(*param_2,param_1);
    } while (iVar2 != 0);
    if (local_24[0] != (FILE *)0x0) {
      fclose(local_24[0]);
      return iVar1;
    }
  }
  return iVar1;
}
