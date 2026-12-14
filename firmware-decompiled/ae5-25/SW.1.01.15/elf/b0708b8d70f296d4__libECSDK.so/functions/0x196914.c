// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a9238、FUN_00198744、FUN_00198a5c、FUN_00198db0、FUN_00199114，使用字符串 "easy handle already used in multi handle"，并访问全局量 LAB_00196970，根据条件分支处理。
// 名称：FUN_00196914
// 地址：0x196914
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00196914(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  undefined1 auStack_1c [8];

  if (param_1 == 0) {
    return 0x2b;
  }
  if (*(undefined1 **)(param_1 + 0x570) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x570) = 0;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_001a9238(param_1,"easy handle already used in multi handle");
    return 2;
  }
  iVar3 = *(int *)(param_1 + 0x7c);
  if (iVar3 == 0) {
    iVar3 = FUN_00198744(1,3);
    if (iVar3 == 0) {
      return 0x1b;
    }
    *(int *)(param_1 + 0x7c) = iVar3;
  }
  if (*(char *)(iVar3 + 0xc4) != '\0') {
    return 0x5d;
  }
  FUN_00198a5c(iVar3,6,*(undefined4 *)(param_1 + 0xa38));
  iVar1 = FUN_00198db0(iVar3,param_1);
  if (iVar1 != 0) {
    FUN_00199114(iVar3);
    if (iVar1 == 3) {
      return 0x1b;
    }
    return 2;
  }
  *(int *)(param_1 + 0x78) = iVar3;
  do {
    local_20 = iVar1;
    iVar2 = FUN_00198964(iVar3,0,0,1000,0);
    if ((iVar2 != 0) || (iVar2 = FUN_0019a270(iVar3,&local_20), iVar2 != 0)) {
      if (iVar2 == 3) {
        uVar4 = 0x1b;
      }
      else {
        uVar4 = 0x2b;
      }
      goto LAB_00196970;
    }
  } while ((local_20 != 0) || (iVar2 = FUN_001989a4(iVar3,auStack_1c), iVar2 == 0));
  uVar4 = *(undefined4 *)(iVar2 + 8);
LAB_00196970:
  FUN_0019a54c(iVar3,param_1);
  return uVar4;
}
