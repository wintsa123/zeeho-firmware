// 功能：功能未能确认；可见对 shmget、__errno_location 的调用。
// 名称：shrMalloc
// 地址：0x2ee7c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrMalloc(unsigned int, unsigned int&) */

int shrMalloc(uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  uVar1 = DAT_000456cc;
  uVar2 = *param_2;
  if (*param_2 == 0) {
    uVar2 = DAT_000456cc + 1;
    *param_2 = DAT_000456cc;
    DAT_000456cc = uVar2;
    uVar2 = uVar1;
  }
  iVar3 = shmget(uVar2,param_1,0x3b6);
  if (iVar3 == -1) {
    piVar4 = __errno_location();
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrMalloc",0x24,
               "Malloc for %u SharedMem Failed errno:%d\n",*param_2,*piVar4);
    return -1;
  }
  return iVar3;
}
