// 功能：实现 _nss_files_gethostbyaddr_r：处理相关业务逻辑；调用 FUN_00012830、FUN_000124bc、memcmp、fclose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_nss_files_gethostbyaddr_r
// 地址：0x12e40
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_gethostbyaddr_r
              (void *param_1,size_t param_2,undefined4 param_3,int param_4,undefined4 param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  FILE *local_2c [2];

  local_2c[0] = (FILE *)0x0;
  iVar1 = FUN_00012830(local_2c);
  if (iVar1 == 1) {
    do {
      iVar1 = FUN_000124bc(local_2c[0],param_4,param_5,param_6,param_7,param_8,param_3);
      if (iVar1 != 1) break;
    } while ((*(size_t *)(param_4 + 0xc) != param_2) ||
            (iVar2 = memcmp(param_1,(void *)**(undefined4 **)(param_4 + 0x10),param_2), iVar2 != 0))
    ;
    if (local_2c[0] != (FILE *)0x0) {
      fclose(local_2c[0]);
      return iVar1;
    }
  }
  return iVar1;
}
