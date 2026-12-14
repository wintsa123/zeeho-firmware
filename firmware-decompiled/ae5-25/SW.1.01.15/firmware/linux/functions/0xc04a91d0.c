// 功能：通用 xattr 名称列表生成器：遍历 inode 的 xattr handler 链，对每项按需调用 list 回调并累加 'name\0' 长度；缓冲区为空时返回总长度，否则在 size 限制内复制名字，空间不足返回 -ERANGE
// 名称：generic_listxattr
// 地址：0xc04a91d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int generic_listxattr(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  size_t __n;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  void *__dest;
  void *pvVar7;

  piVar5 = *(int **)(*(int *)(param_1 + 0x5c) + 0x58);
  if (param_2 == (void *)0x0) {
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    piVar4 = (int *)*piVar5;
    if (piVar4 != (int *)0x0) {
      iVar1 = 0;
      do {
        piVar5 = piVar5 + 1;
        pcVar6 = (char *)*piVar4;
        if (pcVar6 != (char *)0x0) {
          if ((code *)piVar4[3] != (code *)0x0) {
            iVar3 = (*(code *)piVar4[3])(param_1);
            if (iVar3 == 0) goto LAB_c04a9256;
            pcVar6 = (char *)*piVar4;
          }
          sVar2 = strlen(pcVar6);
          iVar1 = iVar1 + sVar2 + 1;
        }
LAB_c04a9256:
        piVar4 = (int *)*piVar5;
        if (piVar4 == (int *)0x0) {
          return iVar1;
        }
      } while( true );
    }
    iVar1 = 0;
  }
  else {
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    piVar4 = (int *)*piVar5;
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    __dest = param_2;
    do {
      piVar5 = piVar5 + 1;
      pcVar6 = (char *)*piVar4;
      pvVar7 = __dest;
      if (pcVar6 != (char *)0x0) {
        if ((code *)piVar4[3] != (code *)0x0) {
          iVar1 = (*(code *)piVar4[3])(param_1);
          if (iVar1 == 0) goto LAB_c04a921a;
          pcVar6 = (char *)*piVar4;
        }
        sVar2 = strlen(pcVar6);
        __n = sVar2 + 1;
        pvVar7 = (void *)((int)__dest + __n);
        if (param_3 < __n) {
          return -0x22;
        }
        mmiocpy(__dest,pcVar6,__n);
        param_3 = (param_3 - 1) - sVar2;
      }
LAB_c04a921a:
      piVar4 = (int *)*piVar5;
      __dest = pvVar7;
    } while (piVar4 != (int *)0x0);
    iVar1 = (int)pvVar7 - (int)param_2;
  }
  return iVar1;
}
