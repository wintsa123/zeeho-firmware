// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033dba、FUN_00032614、FUN_00032458、FUN_00033c5c、FUN_00034170，使用字符串 "BuildUpdateMessage: Error formatting message …"，并访问全局量 LAB_000293a8，根据条件分支处理。
// 名称：FUN_00029358
// 地址：0x29358
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00029358(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(param_3 + 0xe4);
  iVar5 = param_3 + 4;
  if (uVar4 == 3) {
    *(undefined4 *)(param_3 + 0xec) = 0;
    iVar2 = FUN_00033dba(param_1 + 0x5ce4,param_2,iVar5);
  }
  else {
    if (uVar4 == 2) {
      uVar3 = 5;
LAB_000293a8:
      *(undefined4 *)(param_3 + 0xe4) = uVar3;
    }
    else if ((uVar4 & 0xfffffffd) != 5) {
      uVar3 = 1;
      goto LAB_000293a8;
    }
    if (*(char *)(param_3 + 4) != '\x04') {
      *(undefined1 *)(param_3 + 0x88) = 1;
    }
    if (((*(short *)(param_3 + 6) == 0x21) && (*(char *)(param_3 + 0x48) == '\x02')) &&
       (*(short *)(param_3 + 0x130) != 0)) {
      *(short *)(*(int *)(param_3 + 0x24) + 8) = *(short *)(param_3 + 0x130);
    }
    if (*(int *)(param_3 + 0xe4) == 7) {
      FUN_00032614(iVar5,*(undefined4 *)(param_3 + 0x16c),*(undefined2 *)(param_3 + 0x164),7,param_1
                  );
      param_2 = FUN_00033dba(param_1 + 0x5ce4,param_2,iVar5,param_4);
      if (param_2 == 0) goto LAB_00029382;
      FUN_00032614(iVar5,*(undefined4 *)(param_3 + 0x170),*(undefined2 *)(param_3 + 0x166));
      uVar3 = *(undefined4 *)(param_3 + 0xc);
    }
    else {
      cVar1 = *(char *)(param_3 + 4);
      if ((cVar1 == ' ') || (cVar1 == '\x10')) {
        param_2 = FUN_00032458(param_1 + 0x5ce4,param_2,*(undefined4 *)(param_3 + 0x20),
                               *(undefined2 *)(param_3 + 6),param_4,param_2,param_3);
LAB_00029454:
        if (param_2 == 0) goto LAB_00029382;
      }
      else if (cVar1 != '\b') goto LAB_00029454;
      uVar3 = *(undefined4 *)(param_3 + 0xc);
    }
    iVar2 = FUN_00033c5c(param_1 + 0x5ce4,param_2,param_1 + 0x5cec,iVar5,uVar3,param_4);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_00029382:
  uVar3 = FUN_00034170(iVar5,*(int *)(param_3 + 0x24) + 4,param_1 + 0x2f);
  FUN_0003cd9c(0,"BuildUpdateMessage: Error formatting message for %s",uVar3);
  return 0;
}
