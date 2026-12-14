// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41df9790、free、FUN_41df97c4、FUN_41df98ec、FUN_41df9720，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41df9d78
// 地址：0x41df9d78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df9d78(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 uStack_30;
  void *local_2c [2];

  iVar3 = 0;
  local_34 = 0;
  uStack_30 = 0;
  local_2c[0] = (void *)0x0;
  cVar1 = *(char *)(param_4 + *param_5);
  if (cVar1 != '\0') {
    do {
      if (cVar1 == '\\') {
        if (iVar3 == 0) {
          iVar3 = FUN_41df9790(local_2c,&local_34,&uStack_30,param_4,param_5);
          if (iVar3 != 0) {
            free(local_2c[0]);
            return iVar3;
          }
        }
        else {
          iVar2 = FUN_41df97c4();
          if (iVar2 != 0) {
            free(local_2c[0]);
            return iVar2;
          }
        }
      }
      else {
        if (cVar1 == '`') {
          iVar3 = FUN_41df98ec(local_2c[0],param_1,param_2,param_3,param_6,param_7,param_8,param_9);
          free(local_2c[0]);
          return iVar3;
        }
        if (cVar1 == '\'') {
          iVar3 = 1 - iVar3;
        }
        local_2c[0] = (void *)FUN_41df9720(local_2c[0],&local_34,&uStack_30);
        if (local_2c[0] == (void *)0x0) {
          return 1;
        }
      }
      iVar2 = *param_5;
      *param_5 = iVar2 + 1;
      cVar1 = *(char *)(param_4 + iVar2 + 1);
    } while (cVar1 != '\0');
  }
  free(local_2c[0]);
  return 5;
}
