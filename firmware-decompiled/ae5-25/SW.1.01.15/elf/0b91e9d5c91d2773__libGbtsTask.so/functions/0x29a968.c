// 功能：实现 CsrSched：处理相关业务逻辑；调用 builtin_strncpy、CsrThreadCreate、CsrPanic、CsrEventSet、CsrEventWait，使用字符串 "sched-x"，并访问全局量 LAB_0029aa06，根据条件分支处理。
// 名称：CsrSched
// 地址：0x29a968
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSched(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_30;
  char local_2c [8];
  int local_24;

  iVar5 = param_1 + 0x230;
  cVar2 = '0';
  local_24 = __stack_chk_guard;
  builtin_strncpy(local_2c,"sched-x",8);
  do {
    if (*(char *)(iVar5 + 8) != '\0') {
      local_2c[6] = cVar2;
      iVar1 = CsrThreadCreate(CsrSchedLoop,iVar5 + -0x230,*(undefined4 *)(iVar5 + 0xc),
                              *(undefined2 *)(iVar5 + 10),local_2c,iVar5);
      if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
        CsrPanic(0,0,"Thread creation failed");
      }
    }
    cVar2 = cVar2 + '\x01';
    iVar5 = iVar5 + 0x240;
  } while (cVar2 != '?');
  iVar6 = param_1 + 0x38;
  iVar1 = param_1 + 0x21f8;
  iVar5 = iVar6;
  do {
    while (*(char *)(iVar5 + 0x200) != '\0') {
      iVar3 = iVar5 + 0x240;
      CsrEventSet(iVar5,0x80000);
      iVar5 = iVar3;
      if (iVar3 == iVar1) goto LAB_0029aa06;
    }
    iVar5 = iVar5 + 0x240;
  } while (iVar5 != iVar1);
LAB_0029aa06:
  param_1 = param_1 + 0x2320;
  iVar5 = CsrEventWait(param_1,0xffff,&local_30);
  if ((iVar5 == 0) && (local_30 == 0x100000)) {
    iVar5 = iVar6;
    do {
      while (*(char *)(iVar5 + 0x200) != '\0') {
        iVar3 = iVar5 + 0x240;
        CsrEventSet(iVar5,0x100000);
        iVar5 = iVar3;
        if (iVar1 == iVar3) goto LAB_0029aa5a;
      }
      iVar5 = iVar5 + 0x240;
    } while (iVar1 != iVar5);
LAB_0029aa5a:
    uVar4 = 0;
    local_30 = 0;
    if (*(short *)(DAT_00485c24 + 0x21c0) != 0) {
      do {
        iVar5 = CsrEventWait(param_1,0xffff,&local_30);
        if (iVar5 != 0) goto LAB_0029aa26;
        if ((int)(local_30 << 10) < 0) {
          uVar4 = uVar4 | local_30 & 0xffff;
        }
      } while (*(ushort *)(DAT_00485c24 + 0x21c0) != uVar4);
    }
    do {
      if (*(char *)(iVar6 + 0x200) != '\0') {
        CsrEventSet(iVar6,0x400000);
      }
      iVar6 = iVar6 + 0x240;
    } while (iVar1 != iVar6);
    uVar4 = 0;
    local_30 = 0;
    if (*(short *)(DAT_00485c24 + 0x21c0) != 0) {
      do {
        iVar5 = CsrEventWait(param_1,0xffff,&local_30);
        if (iVar5 != 0) break;
        if ((int)(local_30 << 8) < 0) {
          uVar4 = uVar4 | local_30 & 0xffff;
        }
      } while (*(ushort *)(DAT_00485c24 + 0x21c0) != uVar4);
    }
  }
LAB_0029aa26:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
