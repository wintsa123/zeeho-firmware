// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// 名称：FUN_00019582
// 地址：0x19582
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00019582(int *param_1,int *param_2,char *param_3)

{
  char *pcVar1;
  size_t __n;
  size_t __n_00;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  char *__ptr;
  void *__dest;
  int *piStack_2c;
  char *pcStack_28;

  cVar4 = *param_3;
  piStack_2c = param_2;
  pcStack_28 = param_3;
  if ((cVar4 == '\"') || ((cVar4 == 'P' && (cVar4 = param_3[1], cVar4 == '\"')))) {
    param_3 = (char *)FUN_00033088(param_3,&piStack_2c,param_3,cVar4,param_1);
    if (param_3 == (char *)0x0) {
      return 0xffffffff;
    }
    __ptr = param_3;
  }
  else {
    __ptr = (char *)0x0;
  }
  pcVar1 = strchr(param_3,0x3a);
  if (pcVar1 != (char *)0x0) {
    uVar5 = 0;
    *pcVar1 = '\0';
    __n = strlen(param_3);
    if (__n - 2 < 2) {
      __n_00 = strlen(pcVar1 + 1);
      if ((__n_00 < 0xfd) && (iVar2 = FUN_00019572(*param_1,*param_2 + 1,0x100), iVar2 != 0)) {
        iVar3 = *param_2;
        *param_1 = iVar2;
        __dest = (void *)(iVar2 + iVar3 * 0x100);
        *param_2 = iVar3 + 1;
        *(undefined2 *)(iVar2 + iVar3 * 0x100) = 0;
        *(undefined1 *)((int)__dest + 2) = 0;
        memcpy(__dest,param_3,__n);
        *(char *)((int)__dest + 3) = (char)__n_00;
        memcpy((void *)((int)__dest + 4),pcVar1 + 1,__n_00);
        goto LAB_000195bc;
      }
    }
  }
  uVar5 = 0xffffffff;
LAB_000195bc:
  free(__ptr);
  return uVar5;
}
