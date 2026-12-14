// 功能：实现 __libc_readline_unlocked：中止执行流程或报告断言失败；调用 memchr、memcpy、ftello64、coprocessor_movefromRt、__underflow，使用字符串 "readlen > 0"，并访问全局量 LAB_41dbf35c，根据条件分支处理。
// 名称：__libc_readline_unlocked
// 地址：0x41dbf2f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * __libc_readline_unlocked(FILE *param_1,undefined1 *param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *puVar4;
  int iVar5;
  size_t __n;
  undefined1 *__dest;
  char *pcVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __off64_t __off;

  if (param_1->_mode == 0) {
    param_1->_mode = -1;
  }
  pcVar6 = param_1->_IO_read_ptr;
  __n = (int)param_1->_IO_read_end - (int)pcVar6;
  if (0 < (int)__n) {
    pvVar1 = memchr(pcVar6,10,__n);
    if (pvVar1 == (void *)0x0) {
      if (__n + 1 <= param_3) {
        memcpy(param_2,pcVar6,__n);
        __off = ftello64(param_1);
        param_1->_IO_read_ptr = param_1->_IO_read_end;
        puVar4 = param_2 + __n;
        goto LAB_41dbf35c;
      }
    }
    else if ((uint)((int)pvVar1 + (2 - (int)pcVar6)) <= param_3) {
      puVar4 = (undefined1 *)((int)pvVar1 + (1 - (int)pcVar6));
      memcpy(param_2,pcVar6,(size_t)puVar4);
      param_2[(int)puVar4] = 0;
      param_1->_IO_read_ptr = (char *)((int)pvVar1 + 1);
      return puVar4;
    }
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
LAB_41dbf406:
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
    return (undefined1 *)0xffffffff;
  }
  __off = ftello64(param_1);
  __n = 0;
  puVar4 = param_2;
LAB_41dbf35c:
  if (__off < 0) {
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)((undefined *)0x8 + iVar5);
  }
  else {
    param_2 = param_2 + param_3;
    for (__dest = puVar4; __dest < param_2; __dest = __dest + sVar3) {
      iVar5 = __underflow(param_1);
      if (iVar5 == -1) {
        if ((param_1->_flags & 0x20U) != 0) {
          iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          if (*(int *)((undefined *)0x8 + iVar5) == 0x22) {
            *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
            return (undefined1 *)0xffffffff;
          }
          return (undefined1 *)0xffffffff;
        }
        *__dest = 0;
        puVar4 = __dest + -(int)puVar4;
LAB_41dbf3c8:
        if (-1 < (int)puVar4) {
          return puVar4 + __n;
        }
        iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        if (*(int *)((undefined *)0x8 + iVar5) != 0x22) {
          return (undefined1 *)0xffffffff;
        }
        goto LAB_41dbf3f4;
      }
      pcVar6 = param_1->_IO_read_ptr;
      sVar3 = (int)param_1->_IO_read_end - (int)pcVar6;
      if ((int)sVar3 < 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("readlen > 0","readline.c",0x3a,"readline_slow");
      }
      pvVar1 = memchr(pcVar6,10,sVar3);
      if (pvVar1 != (void *)0x0) {
        if ((uint)((int)pvVar1 + (2 - (int)pcVar6)) <= (uint)((int)param_2 - (int)__dest)) {
          sVar3 = (int)pvVar1 + (1 - (int)pcVar6);
          memcpy(__dest,pcVar6,sVar3);
          puVar4 = (undefined1 *)((int)pvVar1 + (int)(__dest + (-(int)puVar4 - (int)pcVar6) + 1));
          __dest[sVar3] = 0;
          param_1->_IO_read_ptr = (char *)((int)pvVar1 + 1);
          goto LAB_41dbf3c8;
        }
        break;
      }
      if ((int)param_2 - (int)__dest <= (int)sVar3) break;
      memcpy(__dest,pcVar6,sVar3);
      param_1->_IO_read_ptr = param_1->_IO_read_end;
    }
    iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x22;
LAB_41dbf3f4:
    iVar2 = fseeko64(param_1,__off,0);
    if (-1 < iVar2) goto LAB_41dbf406;
    iVar2 = *(int *)((undefined *)0x8 + iVar5);
  }
  if (iVar2 == 0x22) {
    *(undefined4 *)((undefined *)0x8 + iVar5) = 0x16;
  }
  return (undefined1 *)0xffffffff;
}
