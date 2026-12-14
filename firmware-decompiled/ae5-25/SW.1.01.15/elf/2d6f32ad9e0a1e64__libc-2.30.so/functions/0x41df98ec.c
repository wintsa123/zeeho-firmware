// 功能：内部函数：中止执行流程或报告断言失败；调用 pipe2、close、coprocessor_movefromRt、read、waitpid，使用字符串 "/bin/sh"，并访问全局量 DAT_41e42f0c，根据条件分支处理。
// 名称：FUN_41df98ec
// 地址：0x41df98ec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_41df98ec(char *param_1,int *param_2,int *param_3,undefined4 *param_4,uint param_5,int param_6,
            char *param_7,char *param_8)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  char *pcVar4;
  __pid_t _Var5;
  ssize_t sVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar10;
  byte *pbVar9;
  uint uVar11;
  uint __c;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_160;
  int local_12c;
  int local_128;
  int local_124;
  char *local_120;
  undefined *puStack_11c;
  char *local_118;
  uint uStack_114;
  stat64 sStack_110;
  byte abStack_a8 [132];

  local_12c = 0;
  if ((param_5 & 4) != 0) {
    return 4;
  }
  uVar8 = 0;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar1 = pipe2(&local_128,0x80000);
  if (iVar1 < 0) {
    return 1;
  }
  _Var2 = fork();
  if (-1 < _Var2) {
    if (_Var2 == 0) {
      param_5 = param_5 & 0x10;
      puStack_11c = &DAT_41e42f0c;
      uStack_114 = 0;
      goto LAB_41df9c74;
    }
    close(local_124);
    local_124 = -1;
    if (param_6 != 0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar11 = 0;
      local_160 = 0;
LAB_41df9982:
      iVar3 = read(local_128,abStack_a8,0x80);
      if (iVar3 == -1) goto LAB_41df9a52;
      if (iVar3 < 1) goto LAB_41df9a60;
      goto LAB_41df9996;
    }
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_160 = 0;
LAB_41df9af2:
    do {
      sVar6 = read(local_128,abStack_a8,0x80);
      if (sVar6 != -1) {
        if (sVar6 < 1) goto LAB_41df9b34;
        goto LAB_41df9b0a;
      }
      if (*(int *)((undefined *)0x8 + iVar1) != 4) {
LAB_41df9b34:
        do {
          _Var5 = waitpid(_Var2,&local_12c,(uint)(sVar6 != 0));
          if (_Var5 != -1) {
            if (_Var5 == 0) goto LAB_41df9af2;
            break;
          }
        } while (*(int *)((undefined *)0x8 + iVar1) == 4);
        do {
          sVar6 = read(local_128,abStack_a8,0x80);
          if (sVar6 != -1) goto code_r0x41df9b7a;
          if (*(int *)((undefined *)0x8 + iVar1) != 4) goto LAB_41df9b84;
        } while( true );
      }
    } while( true );
  }
  goto LAB_41df9c4a;
LAB_41df9a52:
  if (*(int *)((undefined *)0x8 + iVar1) != 4) {
LAB_41df9a60:
    do {
      _Var5 = waitpid(_Var2,&local_12c,(uint)(iVar3 != 0));
      if (_Var5 != -1) {
        if (_Var5 == 0) goto LAB_41df9982;
        break;
      }
    } while (*(int *)((undefined *)0x8 + iVar1) == 4);
    do {
      iVar3 = read(local_128,abStack_a8,0x80);
      if (iVar3 != -1) goto code_r0x41df9c3a;
      if (*(int *)((undefined *)0x8 + iVar1) != 4) goto LAB_41df9b84;
    } while( true );
  }
  goto LAB_41df9982;
code_r0x41df9c3a:
  if (iVar3 < 1) goto LAB_41df9b84;
LAB_41df9996:
  pbVar10 = abStack_a8;
  do {
    pbVar9 = pbVar10 + 1;
    __c = (uint)*pbVar10;
    pcVar4 = strchr(param_7,__c);
    if (pcVar4 == (char *)0x0) {
      if (uVar11 == 3) {
        iVar7 = FUN_41df96b4(param_6,*param_2);
        if (iVar7 == 1) goto LAB_41df9aac;
        __c = (uint)*pbVar10;
        *param_4 = 0;
        *param_3 = 0;
        *param_2 = 0;
        iVar7 = 0;
      }
      else {
        iVar7 = *param_2;
      }
      if (__c == 10) {
        local_160 = local_160 + 1;
      }
      else {
        local_160 = 0;
      }
      iVar7 = FUN_41df9720(iVar7,param_3,param_4,__c);
      *param_2 = iVar7;
      if (iVar7 == 0) goto LAB_41df9aac;
      uVar11 = 1;
    }
    else {
      pcVar4 = strchr(param_8,__c);
      if (pcVar4 == (char *)0x0) {
        bVar12 = uVar11 != 2;
        uVar11 = 0;
        if (bVar12) {
LAB_41df99bc:
          iVar7 = FUN_41df96b4(param_6,*param_2);
          if (iVar7 == 1) goto LAB_41df9aac;
          *param_4 = 0;
          *param_3 = 0;
          local_160 = 0;
          *param_2 = 0;
        }
      }
      else if (__c == 10) {
        if (uVar11 == 1) {
          uVar11 = 3;
        }
      }
      else if ((uVar11 & 0xfffffffd) == 1) {
        uVar11 = 2;
        goto LAB_41df99bc;
      }
    }
    pbVar10 = pbVar9;
  } while (abStack_a8 + iVar3 != pbVar9);
  goto LAB_41df9982;
code_r0x41df9b7a:
  if (sVar6 < 1) goto LAB_41df9b84;
LAB_41df9b0a:
  local_160 = local_160 + sVar6;
  iVar3 = FUN_41df9858(*param_2,param_3,param_4,abStack_a8,sVar6);
  *param_2 = iVar3;
  if (iVar3 == 0) goto LAB_41df9aac;
  goto LAB_41df9af2;
LAB_41df9aac:
  kill(_Var2,9);
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    _Var5 = waitpid(_Var2,(int *)0x0,0);
    if (_Var5 != -1) break;
  } while (*(int *)((undefined *)0x8 + iVar1) == 4);
  close(local_128);
  return 1;
  while( true ) {
    iVar1 = *param_2;
    iVar3 = *param_3 + -1;
    if (*(char *)(iVar1 + iVar3) != '\n') goto LAB_41df9bb6;
    *param_3 = iVar3;
    local_160 = local_160 + -1;
    *(undefined1 *)(iVar1 + iVar3) = 0;
    if (*param_3 == 0) break;
LAB_41df9b84:
    if ((local_160 == 0) || (*param_3 == 0)) goto LAB_41df9bb6;
  }
  free((void *)*param_2);
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
LAB_41df9bb6:
  close(local_128);
  local_128 = -1;
  if (local_12c == 0) {
    return 0;
  }
  _Var2 = fork();
  if (-1 < _Var2) {
    param_5 = 0;
    if (_Var2 != 0) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      do {
        _Var5 = waitpid(_Var2,&local_12c,0);
        if (_Var5 != -1) {
          if (_Var5 != _Var2) {
            return 0;
          }
          if (local_12c != 0) {
            uVar8 = 5;
          }
          return uVar8;
        }
      } while (*(int *)((undefined *)0x8 + iVar1) == 4);
      return 0;
    }
    while( true ) {
      puStack_11c = &DAT_41e46de8;
      uStack_114 = param_5;
LAB_41df9c74:
      local_120 = "/bin/sh";
      local_118 = param_1;
      if (local_124 == 1) {
        fcntl(1,2,0);
      }
      else {
        dup2(local_124,1);
        close(local_124);
      }
      if (param_5 != 0) break;
      close(2);
      param_5 = open("/dev/null",1);
      uVar11 = ~param_5 >> 0x1f;
      if (param_5 == 2) {
        uVar11 = 0;
      }
      if (uVar11 != 0) {
        dup2(param_5,2);
        close(param_5);
      }
      iVar1 = __fxstat64(3,2,&sStack_110);
      if (((iVar1 == 0) && ((sStack_110.st_mode & 0xf000) == 0x2000)) &&
         (sStack_110.st_rdev._4_4_ == 0 && (int)sStack_110.st_rdev == 0x103)) break;
      _Exit(0x5a);
    }
    unsetenv("IFS");
    close(local_128);
    execve("/bin/sh",&local_120,environ);
                    /* WARNING: Subroutine does not return */
    abort();
  }
LAB_41df9c4a:
  close(local_128);
  close(local_124);
  return 1;
}
