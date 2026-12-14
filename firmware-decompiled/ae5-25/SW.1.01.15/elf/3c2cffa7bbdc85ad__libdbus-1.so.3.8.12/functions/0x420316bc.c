// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202d504、FUN_4202da84、FUN_4202d4dc、thunk_FUN_4202d47c、FUN_4202dc24，操作全局量 DAT_420322b4、LAB_420317be，根据条件分支处理，包含循环遍历。
// 名称：FUN_420316bc
// 地址：0x420316bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_420316bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [4];
  int local_34;

  iVar4 = 0;
  local_50 = 0;
  FUN_4202d504(auStack_48);
  iVar3 = *(int *)(param_1 + 4);
  while (iVar1 = FUN_4202da84(param_1,iVar4,&DAT_420322b4,&local_50), iVar1 != 0) {
    iVar1 = FUN_4202d4dc(auStack_38);
    if (iVar1 == 0) goto LAB_420317be;
    iVar4 = thunk_FUN_4202d47c(param_1,iVar4,local_50 - iVar4,auStack_38,0);
    if (iVar4 == 0) goto LAB_420317da;
    FUN_4202dc24(auStack_38);
    if (local_34 != 0) {
      iVar4 = FUN_4202e9f4(auStack_38,auStack_48);
      if ((iVar4 == 0) || (iVar4 = FUN_4202d63c(auStack_38,&local_4c), iVar4 == 0))
      goto LAB_420317da;
      iVar4 = FUN_4202c560(param_3,local_4c);
      if (iVar4 == 0) goto LAB_420317b2;
    }
    FUN_4202d520(auStack_38);
    iVar4 = local_50 + 1;
  }
  if (iVar4 == iVar3) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_4202d4dc(auStack_38);
    if (iVar1 != 0) {
      iVar3 = thunk_FUN_4202d47c(param_1,iVar4,iVar3 - iVar4,auStack_38,0);
      if (((iVar3 == 0) || (iVar3 = FUN_4202e9f4(auStack_38,auStack_48), iVar3 == 0)) ||
         (iVar3 = FUN_4202d63c(auStack_38,&local_4c), iVar3 == 0)) {
LAB_420317da:
        FUN_4202d520(auStack_38);
      }
      else {
        iVar3 = FUN_4202c560(param_3,local_4c);
        if (iVar3 != 0) {
          FUN_4202d520(auStack_38);
          return 1;
        }
LAB_420317b2:
        FUN_4202d520(auStack_38);
        dbus_free(local_4c);
      }
    }
LAB_420317be:
    FUN_4202c7b8(param_3,(undefined *)0x8405a231,0);
    FUN_4202c68c(param_3);
    uVar2 = 0;
  }
  return uVar2;
}
