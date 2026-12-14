// 功能：实现 __internal_getnetgrent_r：处理相关业务逻辑；调用 __nss_lookup_function、coprocessor_movefromRt、_dl_mcount_wrapper_check、strcmp、strlen，使用字符串 "getnetgrent_r"，并访问全局量 LAB_41e17034_1，根据条件分支处理。
// 名称：__internal_getnetgrent_r
// 地址：0x41e173cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
__internal_getnetgrent_r
          (int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,undefined4 param_6
          ,undefined4 param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int *piVar6;
  char *__s1;
  int *piVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar5 = param_4[10];
  if (iVar5 == 0) {
    return 0;
  }
  if (iVar5 == -1) {
    pcVar1 = (code *)&LAB_41e17034_1;
  }
  else {
    pcVar1 = (code *)__nss_lookup_function(iVar5,"getnetgrent_r");
    if (pcVar1 == (code *)0x0) {
      return 0;
    }
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41e17404:
  do {
    _dl_mcount_wrapper_check(pcVar1);
    iVar2 = (*pcVar1)(param_4,param_5,param_6,(undefined *)0x8 + iVar5);
    if (iVar2 == 2) {
      piVar6 = (int *)param_4[9];
    }
    else {
      if (iVar2 != 0) {
        if (iVar2 != 1) {
          return 0;
        }
        if (*param_4 != 1) goto LAB_41e1745c;
        piVar6 = (int *)param_4[8];
        __s1 = (char *)param_4[1];
        if (piVar6 != (int *)0x0) {
          do {
            iVar2 = strcmp(__s1,(char *)(piVar6 + 1));
            if (iVar2 == 0) goto LAB_41e17404;
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
        piVar6 = (int *)param_4[9];
        if (piVar6 != (int *)0x0) {
          piVar7 = piVar6;
          do {
            iVar2 = strcmp(__s1,(char *)(piVar7 + 1));
            if (iVar2 == 0) goto LAB_41e17404;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        sVar4 = strlen(__s1);
        piVar7 = malloc(sVar4 + 5);
        if (piVar7 == (int *)0x0) {
          return 0;
        }
        *piVar7 = (int)piVar6;
        memcpy(piVar7 + 1,__s1,sVar4 + 1);
        param_4[9] = (int)piVar7;
        goto LAB_41e17404;
      }
      piVar6 = (int *)param_4[9];
    }
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    do {
      param_4[9] = *piVar6;
      *piVar6 = param_4[8];
      param_4[8] = (int)piVar6;
      iVar3 = FUN_41e17140(piVar6 + 1,param_4,param_7);
      piVar6 = (int *)param_4[9];
      if (piVar6 == (int *)0x0) {
        if (iVar3 == 0) goto LAB_41e17458;
        break;
      }
    } while (iVar3 == 0);
    if ((param_4[10] == 0) ||
       (pcVar1 = (code *)__nss_lookup_function(param_4[10],"getnetgrent_r"), pcVar1 == (code *)0x0))
    {
LAB_41e17458:
      if (iVar2 != 1) {
        return 0;
      }
LAB_41e1745c:
      *param_1 = param_4[1];
      *param_2 = param_4[2];
      *param_3 = param_4[3];
      return 1;
    }
  } while( true );
}
