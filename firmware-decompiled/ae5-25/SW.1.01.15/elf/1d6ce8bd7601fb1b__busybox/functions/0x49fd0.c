// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0009e9e4、FUN_0009ea74、FUN_00085074、FUN_000912ec，使用字符串 "/dev/console"，并访问全局量 LAB_0004a058，根据条件分支处理。
// 名称：FUN_00049fd0
// 地址：0x49fd0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00049fd0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_98 [4];
  int local_94;
  undefined1 auStack_90 [16];
  uint local_80;
  undefined4 local_60;

  uVar1 = FUN_0008b934(param_2);
  if ((int)param_3[1] < 2) {
    if (param_3[1] == 1) goto LAB_0004a058;
    if (*(char *)*param_3 != '-') goto LAB_0004a004;
    if (((char *)*param_3)[1] != '\0') goto LAB_0004a004;
    param_3[1] = 1;
    goto LAB_0004a058;
  }
  if (param_1 == 0) {
    param_1 = FUN_0009e9e4(0);
  }
  if (param_3[2] == param_1) goto LAB_0004a058;
  param_3[2] = param_1;
  while( true ) {
    FUN_0009ea74(param_3[1]);
LAB_0004a004:
    iVar2 = FUN_00085074(*param_3,0xd41,0x1b6);
    param_3[1] = iVar2;
    if (iVar2 < 0) {
      iVar2 = FUN_000912ec("/dev/console",0x901);
      if (iVar2 < 0) {
        iVar2 = 2;
      }
      FUN_000971dc(iVar2,param_2,uVar1);
      if (iVar2 == 2) {
        return;
      }
      FUN_0009ea74(iVar2);
      return;
    }
    iVar2 = FUN_0008a2ac(iVar2,auStack_90);
    *(bool *)(param_3 + 4) = iVar2 == 0 && (local_80 & 0xf000) == 0x8000;
    param_3[3] = local_60;
LAB_0004a058:
    iVar2 = DAT_000d9a80;
    if (((*(uint *)(DAT_000d9a80 + 0x18) == 0) || (*(char *)(param_3 + 4) == '\0')) ||
       ((uint)param_3[3] <= *(uint *)(DAT_000d9a80 + 0x18))) break;
    if (*(int *)(DAT_000d9a80 + 0x1c) != 0) {
      iVar3 = FUN_0008b934(*param_3);
      uVar4 = iVar3 + 0xbU & 0xfffffff8;
      local_94 = *(int *)(iVar2 + 0x1c) + -1;
      while (FUN_0009d060(auStack_98 + uVar4 * -2,&LAB_000bc23c_1,*param_3), local_94 != 0) {
        local_94 = local_94 + -1;
        FUN_0009d060(auStack_98 + -uVar4,&LAB_000bc23c_1,*param_3);
        FUN_0009cfa8(auStack_98 + -uVar4,auStack_98 + uVar4 * -2);
      }
      FUN_0009cfa8(*param_3,auStack_98 + uVar4 * -2);
    }
    FUN_0009f054(*param_3);
  }
  iVar2 = FUN_000971dc(param_3[1],param_2,uVar1);
  if (0 < iVar2) {
    param_3[3] = iVar2 + param_3[3];
  }
  return;
}
