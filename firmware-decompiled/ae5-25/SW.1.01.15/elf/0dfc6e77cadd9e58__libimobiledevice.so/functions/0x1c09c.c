// 功能：实现 afc_set_file_time：设置、写入或发送数据；调用 strlen、malloc、FUN_0001aee0、memcpy、FUN_0001af10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_set_file_time
// 地址：0x1c09c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_set_file_time(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 *__ptr;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;

  if ((((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) || (param_1[1] == 0)) ||
     (*param_1 == 0)) {
    uVar3 = 7;
  }
  else {
    sVar1 = strlen(param_2);
    __ptr = malloc(sVar1 + 9);
    local_24 = 0;
    FUN_0001aee0(param_1);
    *__ptr = param_3;
    __ptr[1] = param_4;
    sVar1 = strlen(param_2);
    memcpy(__ptr + 2,param_2,sVar1 + 1);
    strlen(param_2);
    iVar2 = FUN_0001af10(param_1);
    free(__ptr);
    if (iVar2 == 0) {
      uVar3 = FUN_0001b044(param_1,0,&local_24);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar3 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar3;
}
