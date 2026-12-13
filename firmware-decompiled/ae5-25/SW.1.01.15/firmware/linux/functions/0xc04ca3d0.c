// 功能：查找 entry。
// 名称：find_entry
// 地址：0xc04ca3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_entry(undefined4 *param_1,int param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *__s;

  iVar5 = *(int *)(param_2 + 0x2c);
  do {
    while( true ) {
      if (iVar5 == 0) {
        return 0;
      }
      piVar6 = *(int **)(iVar5 + 0xc);
      iVar4 = *piVar6;
      iVar3 = (iVar5 - piVar6[9] >> 4) * 0x24;
      __s = *(char **)(iVar4 + iVar3);
      sVar1 = strlen(__s);
      __n = sVar1;
      if ((int)param_4 <= (int)sVar1) {
        __n = param_4;
      }
      iVar2 = memcmp(param_3,__s,__n);
      if (iVar2 == 0) break;
      if (iVar2 < 0) goto LAB_c04ca432;
LAB_c04ca424:
      iVar5 = *(int *)(iVar5 + 4);
    }
    if (-1 < (int)(param_4 - sVar1)) {
      if (param_4 == sVar1) {
        *param_1 = piVar6;
        return iVar4 + iVar3;
      }
      goto LAB_c04ca424;
    }
LAB_c04ca432:
    iVar5 = *(int *)(iVar5 + 8);
  } while( true );
}
