// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__strdup、FUN_00147018、strncpy，使用字符串 "m != NULL"，并访问全局量 LAB_00147402，根据条件分支处理。
// 名称：FUN_001472ac
// 地址：0x1472ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001472ac(int param_1,short *param_2,int param_3,char *param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *__s2;
  int *piVar5;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0x342,"SetupOneInterface");
  }
  if (param_2 == (short *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intfAddr != NULL","src/mDNSPosix/mDNSPosix.c",0x343,"SetupOneInterface");
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intfMask != NULL","src/mDNSPosix/mDNSPosix.c",0x345,"SetupOneInterface");
  }
  pvVar1 = malloc(0x14b0);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/mDNSPosix/mDNSPosix.c",0x349,"SetupOneInterface");
  }
  piVar5 = (int *)((int)pvVar1 + 0x14a0);
  iVar2 = __strdup(param_4);
  *piVar5 = iVar2;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","src/mDNSPosix/mDNSPosix.c",0x34f,"SetupOneInterface");
  }
  iVar2 = (int)pvVar1 + 0x142c;
  FUN_00147018(param_2,iVar2,(int)pvVar1 + 0x1430,0);
  FUN_00147018(param_3,(int)pvVar1 + 0x1440,(int)pvVar1 + 0x1444,0);
  strncpy((char *)((int)pvVar1 + 0x145a),param_4,0x40);
  *(char *)((int)pvVar1 + 0x149a) = (char)*(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)((int)pvVar1 + 0x1499) = 0;
  *(undefined1 *)((int)pvVar1 + 0x149b) = 1;
  __s2 = (char *)*piVar5;
  if (__s2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("intf->intfName != NULL","src/mDNSPosix/mDNSPosix.c",0x35f,"SetupOneInterface");
  }
  piVar4 = *(int **)(param_1 + 0x1fd4);
  *(undefined4 *)((int)pvVar1 + 0x14a8) = param_5;
  *(undefined4 *)((int)pvVar1 + 0x14ac) = 0xffffffff;
  do {
    if (piVar4 == (int *)0x0) {
      *(void **)((int)pvVar1 + 0x1428) = pvVar1;
      piVar4 = pvVar1;
LAB_00147402:
      if ((*param_2 != 2) || (iVar3 = FUN_00146cf8(param_2,0xe914,(int)piVar4 + 0x14ac), iVar3 == 0)
         ) {
LAB_001473a8:
        iVar3 = mDNS_RegisterInterface(param_1,pvVar1,0);
        if (iVar3 == 0) {
          DAT_0036d414 = DAT_0036d414 + 1;
          debugf_("SetupOneInterface: %s %#a Registered",*piVar5,iVar2);
          if (0 < gMDNSPlatformPosixVerboseLevel) {
            fprintf(stderr,"Registered interface %s\n",(char *)*piVar5);
          }
          return 0;
        }
      }
      debugf_("SetupOneInterface: %s %#a failed to register %d",param_4,iVar2,iVar3);
      FUN_00147260(pvVar1);
      return iVar3;
    }
    iVar3 = strcmp((char *)piVar4[0x528],__s2);
    if (iVar3 == 0) {
      *(int **)((int)pvVar1 + 0x1428) = piVar4;
      if ((pvVar1 == piVar4) ||
         (debugf_("SetupOneInterface: %s %#a is an alias of %#a",param_4,iVar2,piVar4 + 0x50b),
         piVar4[0x52b] == -1)) goto LAB_00147402;
      goto LAB_001473a8;
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
