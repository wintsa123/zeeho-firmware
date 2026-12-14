// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cd9c、NULL、FUN_00030fde、FUN_00033258、s，使用字符串 "FoundStaticHostname: question %##s -> answer …"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00028b50
// 地址：0x28b50
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028b50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  size_t __n;
  undefined *puVar2;
  void *__src;
  void *__dest;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_3 + 0x20);
  piVar3 = *(int **)(param_1 + 0x292c);
  __src = (void *)(iVar4 + 4);
  __dest = (void *)(param_1 + 0x272c);
  if (*(short *)(param_3 + 0xc) == 0) {
    if (DAT_0007ad18 != 0) {
      puVar2 = &DAT_000472be;
      if (param_4 != 0) {
        puVar2 = &DAT_000472ba;
      }
      FUN_0003cd9c(3,"FoundStaticHostname: question %##s -> answer NULL (%s)",param_2 + 0x170,puVar2
                   ,param_1,param_2);
      goto LAB_00028b98;
    }
    if (param_4 != 0) {
      return;
    }
LAB_00028c56:
    iVar4 = FUN_00030fde(__src,__dest);
    if (iVar4 == 0) {
      return;
    }
    FUN_00033258(param_1,"FoundStaticHostname");
    *(undefined1 *)(param_1 + 0x272c) = 0;
    iVar4 = *(int *)(param_1 + 0x234);
  }
  else {
    if (DAT_0007ad18 == 0) {
      if (param_4 == 0) goto LAB_00028c56;
    }
    else {
      puVar2 = &DAT_000472ba;
      if (param_4 == 0) {
        puVar2 = &DAT_000472be;
      }
      FUN_0003cd9c(3,"FoundStaticHostname: question %##s -> answer %##s (%s)",param_2 + 0x170,__src,
                   puVar2,param_2);
LAB_00028b98:
      if (param_4 == 0) goto LAB_00028c56;
      if (*(short *)(param_3 + 0xc) == 0) {
        return;
      }
    }
    iVar1 = FUN_00030fde(__src,__dest);
    if (iVar1 != 0) {
      return;
    }
    __n = FUN_000310a8(__src,iVar4 + 0x104);
    if (__n < 0x101) {
      memcpy(__dest,__src,__n);
    }
    else {
      *(undefined1 *)(param_1 + 0x272c) = 0;
    }
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (((piVar3[0x8c] == 1) || (piVar3[0x8c] == 6)) || (piVar3[0x16d] == 1)) {
        iVar4 = DAT_0006414c * 5 + *(int *)(param_1 + 0x234);
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        *(int *)(param_1 + 0x2190) = iVar4;
        return;
      }
    }
    FUN_00033258(param_1,"FoundStaticHostname");
    iVar4 = *(int *)(param_1 + 0x234);
  }
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *(int *)(param_1 + 0x2190) = iVar4;
  FUN_0003330c(param_1,"FoundStaticHostname");
  return;
}
