// 功能：实现 _nss_files_getaliasbyname_r：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00014bf0、FUN_00014858、fclose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_getaliasbyname_r
// 地址：0x14d70
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getaliasbyname_r
              (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  FILE *local_24 [2];

  local_24[0] = (FILE *)0x0;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *puVar2 = 0x16;
  }
  else {
    iVar1 = FUN_00014bf0(local_24);
    if (iVar1 == 1) {
      *(undefined4 *)(param_2 + 0xc) = 1;
      do {
        iVar1 = FUN_00014858(local_24[0],param_1,param_2,param_3,param_4,param_5);
      } while (iVar1 == 2);
    }
    if (local_24[0] != (FILE *)0x0) {
      fclose(local_24[0]);
    }
  }
  return iVar1;
}
