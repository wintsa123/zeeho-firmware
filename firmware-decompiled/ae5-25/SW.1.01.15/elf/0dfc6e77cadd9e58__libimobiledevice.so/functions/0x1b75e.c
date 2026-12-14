// 功能：实现 afc_rename_path：处理相关业务逻辑；调用 strlen、malloc、FUN_0001aee0、memcpy、FUN_0001af10，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：afc_rename_path
// 地址：0x1b75e
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_rename_path(int *param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  void *__dest;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24 [2];

  if ((((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) || (param_3 == (char *)0x0)) ||
     ((param_1[1] == 0 || (*param_1 == 0)))) {
    uVar4 = 7;
  }
  else {
    sVar1 = strlen(param_2);
    sVar2 = strlen(param_3);
    __dest = malloc(sVar2 + sVar1 + 5);
    local_24[0] = 0;
    FUN_0001aee0(param_1);
    sVar1 = strlen(param_2);
    memcpy(__dest,param_2,sVar1 + 1);
    sVar1 = strlen(param_2);
    sVar2 = strlen(param_3);
    memcpy((void *)((int)__dest + sVar1 + 1),param_3,sVar2 + 1);
    strlen(param_3);
    strlen(param_2);
    iVar3 = FUN_0001af10(param_1);
    free(__dest);
    if (iVar3 == 0) {
      uVar4 = FUN_0001b044(param_1,0,local_24);
      FUN_0001b3ec(param_1);
    }
    else {
      uVar4 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar4;
}
