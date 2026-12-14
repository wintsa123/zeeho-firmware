// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、builtin_strncpy、strchr、strlen、mempcpy，使用字符串 "result == NULL"，并访问全局量 DAT_41e644ac，根据条件分支处理。
// 名称：FUN_41d8a0e8
// 地址：0x41d8a0e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d8a0e8(void)

{
  uint uVar1;
  size_t __n;
  undefined1 *puVar2;
  char *__s;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  char local_50 [12];
  undefined2 uStack_44;
  undefined1 local_42;
  undefined4 *local_40;
  undefined *local_3c;
  char *local_38;
  char *local_34;
  char *local_2c [2];

  pcVar3 = DAT_41e644ac;
  local_40 = &DAT_41e644b0;
  if (DAT_41e644b0 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("result == NULL","gconv_conf.c",0x1b6,"__gconv_get_path");
  }
  if (DAT_41e644ac == (char *)0x0) {
    local_34 = (char *)0x1;
    local_2c[0] = local_50;
    pcVar6 = local_50;
    local_38 = DAT_41e644ac;
    iVar11 = 0xf;
    builtin_strncpy(local_50,"/usr/lib/gco",0xc);
    uStack_44 = 0x766e;
    local_42 = 0;
    pcVar3 = strchr(local_50,0x3a);
    __s = (char *)0x0;
  }
  else {
    __n = strlen(DAT_41e644ac);
    iVar11 = __n + 0x10;
    iVar7 = -(__n + 0x17 & 0xfffffff8);
    local_2c[0] = local_50 + iVar7 + 0x10;
    puVar2 = mempcpy(local_50 + iVar7 + 0x10,pcVar3,__n);
    *puVar2 = 0x3a;
    pcVar3 = puVar2 + 1;
    pcVar3[0] = '/';
    pcVar3[1] = 'u';
    pcVar3[2] = 's';
    pcVar3[3] = 'r';
    pcVar3 = puVar2 + 5;
    pcVar3[0] = '/';
    pcVar3[1] = 'l';
    pcVar3[2] = 'i';
    pcVar3[3] = 'b';
    pcVar3 = puVar2 + 9;
    pcVar3[0] = '/';
    pcVar3[1] = 'g';
    pcVar3[2] = 'c';
    pcVar3[3] = 'o';
    (puVar2 + 0xd)[0] = 'n';
    (puVar2 + 0xd)[1] = 'v';
    puVar2[0xf] = '\0';
    __s = getcwd((char *)0x0,0);
    if (__s == (char *)0x0) {
      local_34 = (char *)0x1;
      local_38 = (char *)0x0;
    }
    else {
      local_38 = (char *)strlen(__s);
      local_34 = local_38 + 1;
    }
    pcVar6 = local_2c[0];
    pcVar3 = strchr(local_2c[0],0x3a);
  }
  if (pcVar3 == (char *)0x0) {
    iVar10 = 1;
    iVar5 = 0x10;
    iVar7 = 0;
  }
  else {
    iVar10 = 1;
    pcVar9 = (char *)0x0;
    while( true ) {
      if (pcVar3 != pcVar9 + 1) {
        iVar10 = iVar10 + 1;
      }
      pcVar4 = strchr(pcVar3 + 1,0x3a);
      if (pcVar4 == (char *)0x0) break;
      pcVar9 = pcVar3;
      pcVar3 = pcVar4;
    }
    iVar7 = (int)local_34 * (iVar10 + -1);
    iVar5 = (iVar10 + 1) * 8;
  }
  local_3c = malloc(iVar5 + iVar10 + iVar11 + iVar7);
  if (local_3c == (undefined *)0x0) {
    local_3c = &DAT_41e30278;
  }
  else {
    iVar11 = 0;
    pcVar9 = local_3c + (iVar10 + 1) * 8;
    DAT_41e644a8 = 0;
    pcVar3 = strtok_r(pcVar6,":",local_2c);
    if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("elem != NULL","gconv_conf.c",500,"__gconv_get_path");
    }
    local_34 = ":";
    puVar12 = (uint *)(local_3c + 4);
    do {
      puVar12[-1] = (uint)pcVar9;
      if (*pcVar3 != '/') {
        if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cwd != NULL","gconv_conf.c",0x1fa,"__gconv_get_path");
        }
        puVar2 = mempcpy(pcVar9,__s,(size_t)local_38);
        pcVar9 = puVar2 + 1;
        *puVar2 = 0x2f;
      }
      pcVar6 = stpcpy(pcVar9,pcVar3);
      uVar1 = DAT_41e644a8;
      iVar11 = iVar11 + 1;
      pcVar3 = pcVar6;
      if (pcVar6[-1] != '/') {
        pcVar3 = pcVar6 + 1;
        *pcVar6 = '/';
      }
      uVar8 = (int)pcVar3 - puVar12[-1];
      *puVar12 = uVar8;
      pcVar9 = pcVar3 + 1;
      *pcVar3 = '\0';
      if (uVar1 < uVar8) {
        DAT_41e644a8 = uVar8;
      }
      pcVar3 = strtok_r((char *)0x0,local_34,local_2c);
      puVar12 = puVar12 + 2;
    } while (pcVar3 != (char *)0x0);
    *(undefined4 *)(local_3c + iVar11 * 8) = 0;
    *(undefined4 *)(local_3c + iVar11 * 8 + 4) = 0;
  }
  *local_40 = local_3c;
  free(__s);
  return;
}
