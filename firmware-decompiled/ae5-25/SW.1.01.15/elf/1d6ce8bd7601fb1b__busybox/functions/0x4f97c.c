// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_0004f93c。
// 名称：FUN_0004f97c
// 地址：0x4f97c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0004f97c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  iVar1 = FUN_0008b934();
  iVar4 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 0x8c) == 0) {
LAB_0004f99a:
    piVar6 = (int *)FUN_0004f93c(param_1,iVar1);
    if (piVar6 == (int *)0x0) {
      iVar1 = FUN_0008b8ec(param_1,&DAT_000b214e);
      if (iVar1 == 0) {
        uVar3 = *(undefined4 *)(iVar4 + 0x14);
      }
      else {
        iVar1 = FUN_0008b8ec(param_1,"RANDOM");
        if (iVar1 != 0) {
          return 0;
        }
        uVar3 = FUN_0004c5d0(iVar4 + 0x1c);
      }
      iVar4 = FUN_0008074c(uVar3);
      return iVar4;
    }
    iVar5 = *(int *)(*piVar6 + 4);
  }
  else {
    piVar6 = (int *)(*(int *)(DAT_000d9a80 + 0x8c) + -4);
    do {
      piVar6 = piVar6 + 1;
      iVar5 = *piVar6;
      if (iVar5 == 0) goto LAB_0004f99a;
      iVar2 = FUN_0008ba20(iVar5,param_1,iVar1);
    } while ((iVar2 != 0) || (*(char *)(iVar5 + iVar1) != '='));
  }
  return iVar5 + iVar1 + 1;
}
