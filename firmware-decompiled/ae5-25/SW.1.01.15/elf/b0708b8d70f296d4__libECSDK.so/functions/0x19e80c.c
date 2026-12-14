// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xstat64、access、__xpg_basename、FUN_0019e724，操作全局量 DAT_003624e8、LAB_0019e87c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019e80c
// 地址：0x19e80c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019e80c(int param_1,char *param_2)

{
  code *pcVar1;
  int iVar2;
  char *__path;
  int iVar3;
  int iVar4;
  stat64 sStack_88;

  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x20));
  }
  *(int *)(param_1 + 0x20) = param_1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  iVar2 = __xstat64(3,param_2,&sStack_88);
  if ((iVar2 == 0) && (iVar2 = access(param_2,4), iVar2 == 0)) {
    iVar2 = (*DAT_003624e8)(param_2);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      iVar2 = 0;
      if ((sStack_88.st_mode & 0xf000) == 0x8000) {
        *(undefined4 *)(param_1 + 0x40) = (undefined4)sStack_88.st_size;
        *(undefined4 *)(param_1 + 0x44) = sStack_88.st_size._4_4_;
        *(undefined4 *)(param_1 + 0x18) = 0x19e0a1;
      }
      goto LAB_0019e87c;
    }
  }
  else {
    iVar2 = (*DAT_003624e8)(param_2);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0x1a;
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
      goto LAB_0019e87c;
    }
  }
  iVar2 = 0x1b;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
LAB_0019e87c:
  *(undefined4 *)(param_1 + 0xc) = 2;
  *(undefined4 *)(param_1 + 0x14) = 0x19e4e5;
  *(undefined4 *)(param_1 + 0x1c) = 0x19dfe5;
  __path = (char *)(*DAT_003624e8)(param_2);
  pcVar1 = DAT_003624e8;
  if (__path != (char *)0x0) {
    __xpg_basename(__path);
    iVar3 = (*pcVar1)();
    (*DAT_003624e0)(__path);
    if (iVar3 != 0) {
      iVar4 = FUN_0019e724(param_1,iVar3);
      if (iVar4 != 0) {
        iVar2 = iVar4;
      }
      (*DAT_003624e0)(iVar3);
      return iVar2;
    }
  }
  return 0x1b;
}
