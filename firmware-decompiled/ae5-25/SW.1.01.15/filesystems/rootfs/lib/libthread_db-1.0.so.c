/* Ghidra decompilation; not original vendor source. */
/* Program: libthread_db-1.0.so | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010e6c */

void _DT_INIT(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  entry(param_1,param_4);
  return;
}



/* FUNCTION ps_pdwrite @ 00010e8c */

void ps_pdwrite(void)

{
  ps_pdwrite();
  return;
}



/* FUNCTION calloc @ 00010e98 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  
  pvVar1 = calloc(__nmemb,__size);
  return pvVar1;
}



/* FUNCTION raise @ 00010ea4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}



/* FUNCTION __cxa_finalize @ 00010eb0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION free @ 00010ecc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}



/* FUNCTION ps_lsetregs @ 00010ed8 */

void ps_lsetregs(void)

{
  ps_lsetregs();
  return;
}



/* FUNCTION ps_getpid @ 00010ee4 */

void ps_getpid(void)

{
  ps_getpid();
  return;
}



/* FUNCTION ps_lgetfpregs @ 00010ef0 */

void ps_lgetfpregs(void)

{
  ps_lgetfpregs();
  return;
}



/* FUNCTION ps_lsetfpregs @ 00010efc */

void ps_lsetfpregs(void)

{
  ps_lsetfpregs();
  return;
}



/* FUNCTION ps_lgetregs @ 00010f14 */

void ps_lgetregs(void)

{
  ps_lgetregs();
  return;
}



/* FUNCTION td_thr_tlsbase @ 00010f20 */

void td_thr_tlsbase(void)

{
  td_thr_tlsbase();
  return;
}



/* FUNCTION memset @ 00010f2c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION write @ 00010f38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
  ssize_t sVar1;
  
  sVar1 = write(__fd,__buf,__n);
  return sVar1;
}



/* FUNCTION ps_pdread @ 00010f44 */

void ps_pdread(void)

{
  ps_pdread();
  return;
}



/* FUNCTION ps_get_thread_area @ 00010f50 */

void ps_get_thread_area(void)

{
  ps_get_thread_area();
  return;
}



/* FUNCTION __assert_fail @ 00010f5c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,__file,__line,__function);
}



/* FUNCTION entry @ 00010f68 */

/* WARNING: Removing unreachable block (ram,0x00010f7c) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010f8c @ 00010f8c */

/* WARNING: Removing unreachable block (ram,0x00010f9c) */
/* WARNING: Removing unreachable block (ram,0x00010fa2) */

void FUN_00010f8c(void)

{
  return;
}



/* FUNCTION FUN_00010fb8 @ 00010fb8 */

/* WARNING: Removing unreachable block (ram,0x00010fd0) */
/* WARNING: Removing unreachable block (ram,0x00010fd6) */

void FUN_00010fb8(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010fec */

void _FINI_0(void)

{
  if (DAT_00025184 == '\0') {
    __cxa_finalize(DAT_00025068);
    FUN_00010f8c();
    DAT_00025184 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 0001102c */

/* WARNING: Removing unreachable block (ram,0x00010fd0) */
/* WARNING: Removing unreachable block (ram,0x00010fd6) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION td_init @ 00011030 */

undefined4 td_init(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_init\n",8);
  return 0;
}



/* FUNCTION td_log @ 00011058 */

undefined4 td_log(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_log\n",7);
  return 0;
}



/* FUNCTION td_ta_new @ 00011080 */

undefined4 td_ta_new(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_24;
  int local_20;
  char local_1c;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_new\n",10);
  }
  uVar3 = 0xc;
  iVar1 = FUN_00012d4c(param_1,"libpthread.so.0",0x17,&local_24);
  if (iVar1 == 0) {
    iVar1 = ps_pdread(param_1,local_24,&local_20,5);
    if (iVar1 != 0) {
      return 1;
    }
    if ((local_20 == 0x30332e32) && (local_1c == '\0')) {
      piVar2 = calloc(1,0x254);
      *param_2 = piVar2;
      if (piVar2 != (int *)0x0) {
        piVar2[2] = param_1;
        *piVar2 = (int)DAT_0002506c;
        piVar2[1] = (int)&DAT_0002506c;
        *(int **)((int)DAT_0002506c + 4) = piVar2;
        DataMemoryBarrier(0x1b);
        DAT_0002506c = piVar2;
        return 0;
      }
      uVar3 = 0x12;
    }
    else {
      uVar3 = 0x16;
    }
  }
  return uVar3;
}



/* FUNCTION td_ta_delete @ 00011124 */

undefined4 td_ta_delete(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_delete\n",0xd);
  }
  piVar2 = DAT_0002506c;
  if ((int **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == piVar2) {
        iVar1 = *param_1;
        piVar2 = (int *)param_1[1];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        free(param_1);
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while ((int **)piVar2 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_get_nthreads @ 00011178 */

int td_ta_get_nthreads(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14 [2];
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_get_nthreads\n",0x13);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        iVar2 = param_1[0x40];
        if (iVar2 == 0) {
          iVar2 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1b,param_1 + 0x40);
          if (iVar2 != 0) {
            return 1;
          }
          iVar2 = param_1[0x40];
        }
        iVar2 = FUN_00013178(param_1,param_1 + 0x41,0x1c,0,iVar2,local_14);
        if (iVar2 == 0) {
          *param_2 = local_14[0];
        }
        return iVar2;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_get_ph @ 00011204 */

undefined4 td_ta_get_ph(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_get_ph\n",0xd);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        *param_2 = param_1[2];
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_map_id2thr @ 00011250 */

undefined4 td_ta_map_id2thr(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_map_id2thr\n",0x11);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        *param_3 = param_1;
        param_3[1] = param_2;
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION FUN_0001129c @ 0001129c */

/* WARNING: Removing unreachable block (ram,0x00011408) */

int FUN_0001129c(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int local_6c;
  undefined4 local_68 [19];
  
  iVar2 = *(int *)(param_1 + 0x244);
  if (iVar2 == 0) {
    iVar2 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",0x3e,local_68);
    if (iVar2 != 0) {
      iVar2 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",0x40,local_68);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x244) = 1;
      }
      else {
        if (iVar2 != 5) {
          return 0xf;
        }
        iVar2 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",0x42,local_68);
        if (iVar2 != 0) {
          return 0xf;
        }
        *(undefined4 *)(param_1 + 0x244) = 2;
      }
      iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),local_68[0],param_1 + 0x248,0xc);
      if (iVar2 != 0) {
        return 1;
      }
      if (*(uint *)(param_1 + 0x248) == 0) {
        return 0xf;
      }
      if ((*(uint *)(param_1 + 0x248) & 0xff000000) != 0) {
        uVar3 = *(uint *)(param_1 + 0x24c);
        uVar1 = *(uint *)(param_1 + 0x250);
        *(uint *)(param_1 + 0x24c) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        *(uint *)(param_1 + 0x250) =
             uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
             uVar1 >> 0x18;
      }
      iVar2 = *(int *)(param_1 + 0x244);
      goto LAB_000112b2;
    }
    iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),local_68[0],param_1 + 0x248,4);
    if (iVar2 != 0) {
      return 1;
    }
    uVar1 = *(uint *)(param_1 + 0x248);
    *(undefined4 *)(param_1 + 0x244) = 3;
    if ((uVar1 & 0xff000000) != 0) {
      *(uint *)(param_1 + 0x248) =
           uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
      ;
    }
  }
  else {
LAB_000112b2:
    if (iVar2 == 2) {
      iVar2 = ps_lgetregs(*(undefined4 *)(param_1 + 8),param_2,local_68);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FUN_00013280(param_1,param_1 + 0x248,0xffffffff,0,local_68,&local_6c);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = ps_get_thread_area(*(undefined4 *)(param_1 + 8),param_2,
                                 local_6c >> (*(uint *)(param_1 + 0x24c) & 0xff),param_3 + 1);
      if (iVar2 != 0) {
        return 1;
      }
      goto LAB_00011388;
    }
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return 0xf;
      }
      iVar2 = ps_lgetregs(*(undefined4 *)(param_1 + 8),param_2,local_68);
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = FUN_00013280(param_1,param_1 + 0x248,0xffffffff,0,local_68,&local_6c);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_3[1] = local_6c + *(int *)(param_1 + 0x24c);
      goto LAB_00011388;
    }
  }
  iVar2 = ps_get_thread_area(*(undefined4 *)(param_1 + 8),param_2,*(undefined4 *)(param_1 + 0x248),
                             param_3 + 1);
  if (iVar2 != 0) {
    return 1;
  }
LAB_00011388:
  *param_3 = param_1;
  return 0;
}



/* FUNCTION td_ta_map_lwp2thr @ 00011438 */

int td_ta_map_lwp2thr(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_1c [2];
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_map_lwp2thr\n",0x12);
  }
  puVar3 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar3) {
        local_1c[0] = param_1[0x3b];
        if (local_1c[0] == 0) {
          iVar1 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x16,param_1 + 0x3b);
          if (iVar1 != 0) {
            return 1;
          }
          local_1c[0] = param_1[0x3b];
        }
        iVar1 = FUN_00013178(param_1,param_1 + 0x29,0xe,0,local_1c[0],local_1c);
        if (iVar1 == 0) {
          if (local_1c[0] == 0) {
            iVar2 = ps_getpid(param_1[2]);
            if (iVar2 != param_2) {
              return 1;
            }
            *param_3 = param_1;
            param_3[1] = 0;
          }
          else {
            iVar1 = FUN_0001129c(param_1,param_2,param_3);
          }
        }
        return iVar1;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION FUN_000114ec @ 000114ec */

/* WARNING: Type propagation algorithm not settling */

int FUN_000114ec(int param_1,code *param_2,undefined4 param_3,int param_4,int param_5,uint *param_6,
                byte param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *local_50;
  uint **local_4c;
  int *local_48;
  code *local_44;
  uint *local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *piStack_2c;
  
  if (param_4 == 0) {
    local_50 = param_6;
    local_4c = &local_40;
    local_44 = param_2;
    local_48 = (int *)FUN_00013178(param_1,param_1 + 0xa4,0xe);
    if (local_48 != (int *)0x0) {
      return (int)local_48;
    }
    if (local_40 == (uint *)0x0) {
      local_3c = param_7 & 1;
    }
    else {
      local_3c = 0;
    }
    if (local_3c != 0) {
      local_30 = param_1;
      piStack_2c = local_48;
      iVar4 = (*local_44)(&local_30,param_3);
      if (iVar4 == 0) {
        return (int)local_48;
      }
      return 0xf;
    }
    local_50 = &local_3c;
    iVar4 = FUN_000130e4(param_1,param_1 + 0x10,1,0);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    if (iVar4 == 0) {
      iVar4 = FUN_00013094(param_1,param_1 + 0xc);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = *(int *)(param_1 + 0xc);
    }
    iVar1 = -(iVar4 + 7U & 0xfffffff8);
    iVar4 = (int)&local_48 + iVar1;
    if (param_6 != local_40) {
      local_48 = &local_38;
      do {
        iVar6 = (int)local_40 - local_3c;
        if (local_40 == (uint *)0x0 || iVar6 == 0) {
          return 0xf;
        }
        iVar5 = ps_pdread(*(undefined4 *)(param_1 + 8),iVar6,iVar4,*(undefined4 *)(param_1 + 0xc));
        piVar2 = local_48;
        if (iVar5 != 0) {
          return 1;
        }
        *(int *)((int)&local_50 + iVar1) = iVar4;
        *(int **)((int)&local_4c + iVar1) = piVar2;
        iVar5 = FUN_00013280(param_1,param_1 + 0x4c,6,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        *(int **)((int)&local_4c + iVar1) = &local_34;
        *(int *)((int)&local_50 + iVar1) = iVar4;
        iVar5 = FUN_00013280(param_1,param_1 + 0x58,7,0);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = 0;
        if (local_38 != 0) {
          iVar5 = local_34;
        }
        if ((param_5 <= iVar5) &&
           (local_30 = param_1, piStack_2c = (int *)iVar6, iVar6 = (*local_44)(&local_30,param_3),
           iVar6 != 0)) {
          return 0xf;
        }
        uVar3 = local_3c;
        *(uint ***)((int)&local_4c + iVar1) = &local_40;
        *(uint *)((int)&local_50 + iVar1) = iVar4 + uVar3;
        iVar6 = FUN_00013280(param_1,param_1 + 0xa4,0xe,0);
        if (iVar6 != 0) {
          return iVar6;
        }
      } while (local_40 != param_6);
    }
  }
  return 0;
}



/* FUNCTION td_ta_thr_iter @ 00011648 */

int td_ta_thr_iter(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_thr_iter\n",0xf);
  }
  puVar2 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar2) {
        iVar1 = param_1[0x3b];
        if (iVar1 == 0) {
          iVar1 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x16,param_1 + 0x3b);
          if (iVar1 != 0) {
            return 1;
          }
          iVar1 = param_1[0x3b];
        }
        iVar1 = FUN_000114ec(param_1,param_2,param_3,param_4,param_5,iVar1,1);
        if (iVar1 != 0) {
          return iVar1;
        }
        if ((param_1[0x3a] == 0) &&
           (iVar1 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x15,param_1 + 0x3a), iVar1 != 0)) {
          return 1;
        }
        iVar1 = FUN_000114ec(param_1,param_2,param_3,param_4);
        return iVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_tsd_iter @ 0001171c */

int td_ta_tsd_iter(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *local_48;
  int iStack_44;
  undefined4 *local_40;
  code *local_3c;
  uint local_34;
  int local_30;
  undefined4 local_2c [2];
  
  local_3c = param_2;
  if (DAT_00025190 != 0) {
    write(2,"td_ta_tsd_iter\n",0xf);
  }
  puVar6 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar6) {
        local_48 = &local_34;
        local_34 = 0;
        iVar2 = FUN_000130e4(param_1,param_1 + 0x4d,0x22,1);
        if (iVar2 != 0) {
          return iVar2;
        }
        uVar4 = param_1[0x4c];
        uVar5 = local_34 & ~((int)local_34 >> 0x20);
        if ((int)local_34 < 0) {
          uVar5 = local_34 + 7;
        }
        iVar7 = param_1[0x4e] * ((int)uVar5 >> 3);
        iVar1 = -(iVar7 + 7U & 0xfffffff8);
        iVar2 = (int)local_2c + iVar1 + -0x14;
        if (uVar4 == 0) {
          iVar3 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x21,param_1 + 0x4c);
          if (iVar3 != 0) {
            return 1;
          }
          uVar4 = param_1[0x4c];
        }
        local_34 = uVar4;
        iVar7 = ps_pdread(param_1[2],uVar4,iVar2,iVar7);
        if (iVar7 != 0) {
          return 1;
        }
        if (param_1[0x4e] != 0) {
          local_40 = param_1 + 0x54;
          uVar4 = 0;
          do {
            *(int **)((int)local_2c + iVar1 + -0x18) = &local_30;
            *(int *)((int)local_2c + iVar1 + -0x1c) = iVar2;
            iVar7 = FUN_00013280(param_1,param_1 + 0x51,0x24,0);
            if (iVar7 != 0) {
              return iVar7;
            }
            if (local_30 << 0x1f < 0) {
              *(undefined4 **)((int)local_2c + iVar1 + -0x18) = local_2c;
              puVar6 = local_40;
              *(int *)((int)local_2c + iVar1 + -0x1c) = iVar2;
              iVar7 = FUN_00013280(param_1,puVar6,0x25);
              if (iVar7 != 0) {
                return iVar7;
              }
              iVar7 = (*local_3c)(uVar4,local_2c[0],param_3);
              if (iVar7 != 0) {
                return 0xf;
              }
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + ((int)uVar5 >> 3);
          } while (uVar4 < (uint)param_1[0x4e]);
        }
        return 0;
      }
      puVar6 = (undefined4 *)*puVar6;
    } while ((undefined4 **)puVar6 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_thr_get_info @ 0001186c */

/* WARNING: Type propagation algorithm not settling */

int td_thr_get_info(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int local_48;
  int *local_44;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  
  piVar6 = &local_48;
  if (DAT_00025190 == 0) {
    iVar1 = *param_1;
    iVar4 = param_1[1];
  }
  else {
    write(2,"td_thr_get_info\n",0x10);
    iVar1 = *param_1;
    iVar4 = param_1[1];
  }
  if (iVar4 == 0) {
    puVar5 = (undefined1 *)0x0;
    local_48 = *(int *)(iVar1 + 0x120);
    local_3c = puVar5;
    local_38 = puVar5;
    local_34 = puVar5;
    local_30 = puVar5;
    local_2c = puVar5;
    if (local_48 == 0) {
      iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1f,iVar1 + 0x120);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = *param_1;
      local_48 = *(int *)(iVar1 + 0x120);
    }
    local_44 = &local_28;
    iVar1 = FUN_00013178(iVar1,iVar1 + 0x124,0x20,0);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar2 == 0) {
      iVar1 = FUN_00013094(iVar1,iVar1 + 0xc,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *param_1;
      iVar4 = param_1[1];
      iVar2 = *(int *)(iVar1 + 0xc);
    }
    iVar2 = -(iVar2 + 7U & 0xfffffff8);
    piVar6 = (int *)(auStack_40 + iVar2 + -8);
    puVar5 = auStack_40 + iVar2;
    iVar1 = ps_pdread(*(undefined4 *)(iVar1 + 8),iVar4,puVar5);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = *param_1;
    puVar3 = (undefined1 *)param_1[1];
    *(undefined1 ***)(auStack_40 + iVar2 + -8) = &local_3c;
    local_3c = puVar3;
    iVar1 = FUN_000130e4(iVar1,iVar1 + 100,8,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_38;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x4c,6,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_34;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x58,7,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_2c;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x28,3,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(undefined1 ***)(auStack_40 + iVar2 + -4) = &local_30;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x40,5,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    *(int **)(auStack_40 + iVar2 + -4) = &local_28;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = puVar5;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0x1c,2,0);
  }
  if (iVar1 == 0) {
    memset(param_2,0,0x150);
    param_2[2] = param_1[1];
    param_2[3] = (int)local_3c;
    puVar3 = (undefined1 *)0x0;
    if (local_38 != (undefined1 *)0x0) {
      puVar3 = local_34;
    }
    param_2[0xf] = (int)puVar3;
    param_2[0xb] = 1;
    if ((int)local_30 << 0x1b < 0) {
      if ((int)local_30 << 0x1a < 0) {
        param_2[9] = 1;
      }
      else {
        param_2[9] = 5;
      }
    }
    else {
      param_2[9] = 4;
    }
    iVar4 = *param_1;
    *param_2 = iVar4;
    puVar3 = local_2c;
    if (local_2c == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)ps_getpid(*(undefined4 *)(iVar4 + 8));
    }
    param_2[0x10] = (int)puVar3;
    *(bool *)(param_2 + 0x31) = local_28 != 0;
    if (puVar5 != (undefined1 *)0x0) {
      iVar1 = *param_1;
      piVar6[1] = (int)(param_2 + 4);
      *piVar6 = (int)puVar5;
      iVar1 = FUN_00013280(iVar1,iVar1 + 0x34,4,0);
      if (iVar1 == 0) {
        iVar1 = *param_1;
        *piVar6 = (int)puVar5;
        piVar6[1] = (int)&local_24;
        iVar1 = FUN_00013280(iVar1,iVar1 + 0x88,0xb,0);
        iVar4 = local_24;
        if (iVar1 == 0) {
          iVar1 = *param_1;
          piVar6[1] = (int)&local_24;
          *piVar6 = (int)puVar5;
          param_2[0x52] = iVar4;
          iVar1 = FUN_00013280(iVar1,iVar1 + 0x88,0xb,1);
          if (iVar1 == 0) {
            param_2[0x53] = local_24;
            return 0;
          }
          iVar4 = 1;
        }
        else {
          iVar4 = 0;
        }
        if (iVar1 == 0x10) {
          memset(param_2 + iVar4 + 0x52,0,(2 - iVar4) * 4);
        }
      }
    }
  }
  return iVar1;
}



/* FUNCTION td_thr_getfpregs @ 00011ae0 */

uint td_thr_getfpregs(int *param_1,void *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_18;
  undefined4 local_14;
  
  if (DAT_00025190 == 0) {
    iVar3 = param_1[1];
  }
  else {
    write(2,"td_thr_getfpregs\n",0x11);
    iVar3 = param_1[1];
  }
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    uVar2 = ps_getpid(uVar4);
    iVar3 = ps_lgetfpregs(uVar4,uVar2,param_2);
    return (uint)(iVar3 != 0);
  }
  uVar1 = FUN_00013178(*param_1,*param_1 + 0x40,5,0,iVar3,&local_18);
  if (uVar1 == 0) {
    if (local_18 << 0x1a < 0) {
      memset(param_2,0,0x74);
    }
    else {
      uVar1 = FUN_00013178(*param_1,*param_1 + 0x28,3,0,param_1[1],&local_14);
      if (uVar1 == 0) {
        iVar3 = ps_lgetfpregs(*(undefined4 *)(*param_1 + 8),local_14,param_2);
        return (uint)(iVar3 != 0);
      }
    }
  }
  return uVar1;
}



/* FUNCTION td_thr_getgregs @ 00011b94 */

uint td_thr_getgregs(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  undefined4 local_1c [2];
  
  if (DAT_00025190 == 0) {
    iVar3 = param_1[1];
  }
  else {
    write(2,"td_thr_getgregs\n",0x10);
    iVar3 = param_1[1];
  }
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    uVar2 = ps_getpid(uVar4);
    iVar3 = ps_lgetregs(uVar4,uVar2,param_2);
    return (uint)(iVar3 != 0);
  }
  uVar1 = FUN_00013178(*param_1,*param_1 + 0x40,5,0,iVar3,&local_20);
  if (uVar1 == 0) {
    if (local_20 << 0x1a < 0) {
      *param_2 = 0;
    }
    else {
      uVar1 = FUN_00013178(*param_1,*param_1 + 0x28,3,0,param_1[1],local_1c);
      if (uVar1 == 0) {
        iVar3 = ps_lgetregs(*(undefined4 *)(*param_1 + 8),local_1c[0],param_2);
        return (uint)(iVar3 != 0);
      }
    }
  }
  return uVar1;
}



/* FUNCTION td_thr_getxregs @ 00011c38 */

undefined4 td_thr_getxregs(void)

{
  if (DAT_00025190 == 0) {
    return 0x14;
  }
  write(2,"td_thr_getxregs\n",0x10);
  return 0x14;
}



/* FUNCTION td_thr_getxregsize @ 00011c60 */

undefined4 td_thr_getxregsize(void)

{
  if (DAT_00025190 == 0) {
    return 0x14;
  }
  write(2,"td_thr_getxregsize\n",0x13);
  return 0x14;
}



/* FUNCTION td_thr_setfpregs @ 00011c88 */

uint td_thr_setfpregs(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  undefined4 local_1c [2];
  
  if (DAT_00025190 == 0) {
    iVar3 = param_1[1];
  }
  else {
    write(2,"td_thr_setfpregs\n",0x11);
    iVar3 = param_1[1];
  }
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    uVar2 = ps_getpid(uVar4);
    iVar3 = ps_lsetfpregs(uVar4,uVar2,param_2);
    return (uint)(iVar3 != 0);
  }
  uVar1 = FUN_00013178(*param_1,*param_1 + 0x40,5,0,iVar3,&local_20);
  if (((uVar1 == 0) && (-1 < local_20 << 0x1a)) &&
     (uVar1 = FUN_00013178(*param_1,*param_1 + 0x28,3,0,param_1[1],local_1c), uVar1 == 0)) {
    iVar3 = ps_lsetfpregs(*(undefined4 *)(*param_1 + 8),local_1c[0],param_2);
    uVar1 = (uint)(iVar3 != 0);
  }
  return uVar1;
}



/* FUNCTION td_thr_setgregs @ 00011d24 */

uint td_thr_setgregs(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20;
  undefined4 local_1c [2];
  
  if (DAT_00025190 == 0) {
    iVar3 = param_1[1];
  }
  else {
    write(2,"td_thr_setgregs\n",0x10);
    iVar3 = param_1[1];
  }
  if (iVar3 == 0) {
    uVar4 = *(undefined4 *)(*param_1 + 8);
    uVar2 = ps_getpid(uVar4);
    iVar3 = ps_lsetregs(uVar4,uVar2,param_2);
    return (uint)(iVar3 != 0);
  }
  uVar1 = FUN_00013178(*param_1,*param_1 + 0x40,5,0,iVar3,&local_20);
  if (((uVar1 == 0) && (-1 < local_20 << 0x1a)) &&
     (uVar1 = FUN_00013178(*param_1,*param_1 + 0x28,3,0,param_1[1],local_1c), uVar1 == 0)) {
    iVar3 = ps_lsetregs(*(undefined4 *)(*param_1 + 8),local_1c[0],param_2);
    uVar1 = (uint)(iVar3 != 0);
  }
  return uVar1;
}



/* FUNCTION td_thr_setprio @ 00011dc0 */

undefined4 td_thr_setprio(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_thr_setprio\n",0xf);
  return 0;
}



/* FUNCTION td_thr_setsigpending @ 00011de8 */

undefined4 td_thr_setsigpending(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_thr_setsigpending\n",0x15);
  return 0;
}



/* FUNCTION td_thr_setxregs @ 00011e10 */

undefined4 td_thr_setxregs(void)

{
  if (DAT_00025190 == 0) {
    return 0x14;
  }
  write(2,"td_thr_setxregs\n",0x10);
  return 0x14;
}



/* FUNCTION td_thr_sigsetmask @ 00011e38 */

undefined4 td_thr_sigsetmask(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_thr_sigsetmask\n",0x12);
  return 0;
}



/* FUNCTION td_thr_tsd @ 00011e60 */

uint td_thr_tsd(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *local_40 [2];
  undefined1 auStack_38 [4];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  
  if (DAT_00025190 == 0) {
    iVar2 = *param_1;
    local_40[0] = *(uint **)(iVar2 + 0x130);
  }
  else {
    write(2,"td_thr_tsd\n",0xb);
    iVar2 = *param_1;
    local_40[0] = *(uint **)(iVar2 + 0x130);
  }
  if (local_40[0] == (uint *)0x0) {
    iVar2 = FUN_00012d4c(*(undefined4 *)(iVar2 + 8),"libpthread.so.0",0x21,iVar2 + 0x130);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = *param_1;
    local_40[0] = *(uint **)(iVar2 + 0x130);
  }
  local_40[1] = &local_34;
  local_2c = FUN_00013178(iVar2,iVar2 + 0x134,0x22,param_2);
  if (local_2c == 0x10) {
    return 9;
  }
  if (local_2c != 0) {
    return local_2c;
  }
  uVar5 = local_34 & 1;
  if (uVar5 == 0) {
    return 9;
  }
  local_40[0] = &local_2c;
  uVar3 = FUN_000130e4(*param_1,*param_1 + 0x17c,0x2a,1);
  if (uVar3 != 0) {
    return uVar3;
  }
  iVar2 = *param_1;
  uVar6 = FUN_00013594(param_2,*(undefined4 *)(iVar2 + 0x180));
  local_40[0] = (uint *)param_1[1];
  local_40[1] = &local_30;
  uVar3 = FUN_00013178(iVar2,iVar2 + 100,8,(int)uVar6);
  if (uVar3 == 0x10) {
LAB_00011fba:
    uVar5 = 0xf;
  }
  else {
    if (uVar3 != 0) {
      return uVar3;
    }
    if (local_30 != 0) {
      local_2c = local_30;
      local_40[0] = &local_2c;
      uVar3 = FUN_000130e4(*param_1,*param_1 + 0x17c,0x2a,(int)((ulonglong)uVar6 >> 0x20));
      if (uVar3 == 0x10) goto LAB_00011fba;
      if (uVar3 != 0) {
        return uVar3;
      }
      iVar2 = *param_1;
      iVar4 = *(int *)(iVar2 + 0x15c);
      if (iVar4 == 0) {
        uVar3 = FUN_00013094(iVar2,iVar2 + 0x15c,0x26);
        if (uVar3 != 0) {
          return uVar3;
        }
        iVar2 = *param_1;
        iVar4 = *(int *)(iVar2 + 0x15c);
      }
      iVar4 = -(iVar4 + 7U & 0xfffffff8);
      puVar1 = auStack_38 + iVar4;
      iVar2 = ps_pdread(*(undefined4 *)(iVar2 + 8),local_2c,puVar1);
      if (iVar2 != 0) {
        return uVar5;
      }
      iVar2 = *param_1;
      *(undefined1 **)((int)local_40 + iVar4) = puVar1;
      *(uint **)((int)local_40 + iVar4 + 4) = &local_28;
      uVar5 = FUN_00013280(iVar2,iVar2 + 0x160,0x27,0);
      if (uVar5 != 0) {
        return uVar5;
      }
      if (local_28 == local_34) {
        iVar2 = *param_1;
        *(undefined4 **)((int)local_40 + iVar4 + 4) = &local_24;
        *(undefined1 **)((int)local_40 + iVar4) = puVar1;
        uVar5 = FUN_00013280(iVar2,iVar2 + 0x16c,0x28,0);
        if (uVar5 == 0) {
          *param_3 = local_24;
          return 0;
        }
        return uVar5;
      }
    }
    uVar5 = 0x11;
  }
  return uVar5;
}



/* FUNCTION FUN_00011ff0 @ 00011ff0 */

int FUN_00011ff0(int *param_1,int *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int local_28;
  int local_24;
  
  iVar1 = FUN_00013178(*param_1,*param_1 + 0xa4,0xe,0,param_3,&local_28);
  if (iVar1 == 0) {
    if (local_28 == 0) {
      iVar1 = 2;
      *param_4 = 1;
    }
    else {
      local_24 = iVar1;
      iVar1 = FUN_000130e4(*param_1,*param_1 + 0x10,1,0,&local_24);
      if (iVar1 == 0) {
        do {
          if (param_3 == local_28) {
            return 2;
          }
          if (*param_2 == local_28 - local_24) {
            return 0;
          }
          iVar1 = FUN_00013178(*param_1,*param_1 + 0xa4,0xe,0,local_28,&local_28);
        } while (iVar1 == 0);
      }
    }
  }
  return iVar1;
}



/* FUNCTION td_thr_validate @ 00012074 */

int td_thr_validate(int *param_1)

{
  int iVar1;
  int iVar2;
  char local_11;
  
  if (DAT_00025190 != 0) {
    write(2,"td_thr_validate\n",0x10);
  }
  iVar1 = *param_1;
  local_11 = '\0';
  iVar2 = *(int *)(iVar1 + 0xec);
  if (iVar2 == 0) {
    iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x16,iVar1 + 0xec);
    if (iVar1 != 0) {
      return 1;
    }
    iVar2 = *(int *)(*param_1 + 0xec);
  }
  iVar1 = FUN_00011ff0(param_1,param_1 + 1,iVar2,&local_11);
  if (iVar1 == 2) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0xe8);
    if (iVar2 == 0) {
      iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x15,iVar1 + 0xe8);
      if (iVar1 != 0) {
        return 1;
      }
      iVar2 = *(int *)(*param_1 + 0xe8);
    }
    iVar1 = FUN_00011ff0(param_1,param_1 + 1,iVar2,&local_11);
    if (((iVar1 == 2) && (local_11 != '\0')) && (param_1[1] == 0)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* FUNCTION td_thr_dbsuspend @ 0001212c */

undefined4 td_thr_dbsuspend(void)

{
  if (DAT_00025190 == 0) {
    return 0xe;
  }
  write(2,"td_thr_dbsuspend\n",0x11);
  return 0xe;
}



/* FUNCTION td_thr_dbresume @ 00012154 */

undefined4 td_thr_dbresume(void)

{
  if (DAT_00025190 == 0) {
    return 0xe;
  }
  write(2,"td_thr_dbresume\n",0x10);
  return 0xe;
}



/* FUNCTION td_ta_setconcurrency @ 0001217c */

undefined4 td_ta_setconcurrency(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_setconcurrency\n",0x15);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        return 0xe;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_enable_stats @ 000121c0 */

undefined4 td_ta_enable_stats(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_enable_stats\n",0x13);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_reset_stats @ 00012204 */

undefined4 td_ta_reset_stats(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_reset_stats\n",0x12);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_get_stats @ 00012248 */

undefined4 td_ta_get_stats(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_get_stats\n",0x10);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_event_addr @ 0001228c */

undefined4 td_ta_event_addr(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_event_addr\n",0x11);
  }
  puVar1 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar1) {
        if (param_2 == 8) {
          iVar2 = param_1[0x3d];
          if (iVar2 == 0) {
            iVar2 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x18,param_1 + 0x3d,param_4);
            if (iVar2 != 0) {
              return 1;
            }
            iVar2 = param_1[0x3d];
          }
        }
        else {
          if (param_2 != 9) {
            return 0xd;
          }
          iVar2 = param_1[0x3e];
          if (iVar2 == 0) {
            iVar2 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x19,param_1 + 0x3e,param_4);
            if (iVar2 != 0) {
              return 1;
            }
            iVar2 = param_1[0x3e];
          }
        }
        *param_3 = 0;
        param_3[1] = iVar2;
        return 0;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_thr_event_enable @ 00012330 */

int td_thr_event_enable(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00025190 != 0) {
    write(2,"td_thr_event_enable\n",0x14);
  }
  if ((param_1[1] == 0) ||
     (iVar1 = FUN_00013200(*param_1,*param_1 + 0x1c,2,0,param_1[1],param_2 != 0), iVar1 == 0)) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0x120);
    if (iVar2 == 0) {
      iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1f,iVar1 + 0x120);
      if (iVar1 != 0) {
        return 1;
      }
      iVar1 = *param_1;
      iVar2 = *(int *)(iVar1 + 0x120);
    }
    iVar1 = FUN_00013200(iVar1,iVar1 + 0x124,0x20,0,iVar2,param_2 != 0);
  }
  return iVar1;
}



/* FUNCTION td_thr_set_event @ 000123bc */

uint td_thr_set_event(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_38;
  uint uStack_34;
  int local_30;
  uint local_2c [2];
  
  if (DAT_00025190 != 0) {
    write(2,"td_thr_set_event\n",0x11);
  }
  local_30 = param_1[1];
  local_38 = &local_30;
  uVar1 = FUN_000130e4(*param_1,*param_1 + 0x7c,10,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_1;
  iVar4 = *(int *)(iVar2 + 0xbc);
  if (iVar4 == 0) {
    uVar1 = FUN_00013094(iVar2,iVar2 + 0xbc,0x10);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar2 = *param_1;
    iVar4 = *(int *)(iVar2 + 0xbc);
  }
  iVar4 = -(iVar4 + 7U & 0xfffffff8);
  iVar5 = (int)local_2c + iVar4 + -4;
  iVar2 = ps_pdread(*(undefined4 *)(iVar2 + 8),local_30,iVar5);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar3 = *param_1;
    *(uint **)((int)local_2c + iVar4 + -8) = local_2c;
    *(int *)((int)local_2c + iVar4 + -0xc) = iVar5;
    uVar1 = FUN_00013280(iVar3,iVar3 + 0xc0,0x11,iVar2);
    if (uVar1 != 0) break;
    iVar3 = *param_1;
    uVar1 = *(uint *)(param_2 + iVar2 * 4);
    *(int *)((int)local_2c + iVar4 + -0xc) = iVar5;
    uVar1 = uVar1 | local_2c[0];
    *(uint *)((int)local_2c + iVar4 + -8) = uVar1;
    local_2c[0] = uVar1;
    uVar1 = FUN_000132e0(iVar3,iVar3 + 0xc0,0x11,iVar2);
    if (uVar1 != 0) break;
    if (iVar2 == 1) goto LAB_00012456;
    iVar2 = 1;
  }
  if (uVar1 != 0x10) {
    return uVar1;
  }
  piVar6 = (int *)(param_2 + iVar2 * 4);
  while ((int *)(param_2 + 8) != piVar6) {
    iVar2 = *piVar6;
    piVar6 = piVar6 + 1;
    if (iVar2 != 0) {
      return 0xd;
    }
  }
LAB_00012456:
  if (*(int *)(*param_1 + 0xbc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(th->th_ta_p)->ta_sizeof_td_thr_events_t != 0","td_thr_set_event.c",0x47,
                  "td_thr_set_event");
  }
  iVar2 = ps_pdwrite(*(undefined4 *)(*param_1 + 8),local_30,iVar5);
  return (uint)(iVar2 != 0);
}



/* FUNCTION td_thr_clear_event @ 000124e8 */

uint td_thr_clear_event(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_30;
  uint uStack_2c;
  int local_28;
  uint local_24;
  
  if (DAT_00025190 != 0) {
    write(2,"td_thr_clear_event\n",0x13);
  }
  local_28 = param_1[1];
  local_30 = &local_28;
  uVar1 = FUN_000130e4(*param_1,*param_1 + 0x7c,10,0);
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_1;
  iVar4 = *(int *)(iVar2 + 0xbc);
  if (iVar4 == 0) {
    uVar1 = FUN_00013094(iVar2,iVar2 + 0xbc,0x10);
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar2 = *param_1;
    iVar4 = *(int *)(iVar2 + 0xbc);
  }
  iVar4 = -(iVar4 + 7U & 0xfffffff8);
  iVar5 = (int)&local_28 + iVar4;
  iVar2 = ps_pdread(*(undefined4 *)(iVar2 + 8),local_28,iVar5);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar3 = *param_1;
    *(uint **)((int)&uStack_2c + iVar4) = &local_24;
    *(int *)((int)&local_30 + iVar4) = iVar5;
    uVar1 = FUN_00013280(iVar3,iVar3 + 0xc0,0x11,iVar2);
    if (uVar1 != 0) break;
    iVar3 = *param_1;
    uVar1 = *(uint *)(param_2 + iVar2 * 4);
    *(int *)((int)&local_30 + iVar4) = iVar5;
    uVar1 = local_24 & ~uVar1;
    *(uint *)((int)&uStack_2c + iVar4) = uVar1;
    local_24 = uVar1;
    uVar1 = FUN_000132e0(iVar3,iVar3 + 0xc0,0x11,iVar2);
    if (uVar1 != 0) break;
    if (iVar2 == 1) goto LAB_00012584;
    iVar2 = 1;
  }
  if (uVar1 != 0x10) {
    return uVar1;
  }
  piVar6 = (int *)(param_2 + iVar2 * 4);
  while ((int *)(param_2 + 8) != piVar6) {
    iVar2 = *piVar6;
    piVar6 = piVar6 + 1;
    if (iVar2 != 0) {
      return 0xd;
    }
  }
LAB_00012584:
  if (*(int *)(*param_1 + 0xbc) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(th->th_ta_p)->ta_sizeof_td_thr_events_t != 0","td_thr_clear_event.c",0x47,
                  "td_thr_clear_event");
  }
  iVar2 = ps_pdwrite(*(undefined4 *)(*param_1 + 8),local_28,iVar5);
  return (uint)(iVar2 != 0);
}



/* FUNCTION td_thr_event_getmsg @ 00012614 */

int td_thr_event_getmsg(int *param_1,int *param_2)

{
  undefined1 *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  if (DAT_00025190 != 0) {
    write(2,"td_thr_event_getmsg\n",0x14);
  }
  local_34 = param_1[1];
  local_48 = &local_34;
  iVar1 = FUN_000130e4(*param_1,*param_1 + 0x70,9,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xcc);
  if (iVar2 == 0) {
    iVar1 = FUN_00013094(iVar1,iVar1 + 0xcc,0x12);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0xcc);
  }
  iVar2 = -(iVar2 + 7U & 0xfffffff8);
  __s = auStack_40 + iVar2;
  iVar1 = ps_pdread(*(undefined4 *)(iVar1 + 8),local_34,__s);
  if (iVar1 == 0) {
    iVar1 = *param_1;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = __s;
    *(int **)(auStack_40 + iVar2 + -4) = &local_30;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0xd0,0x13,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (local_30 == 0) {
      return 10;
    }
    iVar1 = *param_1;
    *(undefined1 **)(auStack_40 + iVar2 + -8) = __s;
    *(int **)(auStack_40 + iVar2 + -4) = &local_2c;
    iVar1 = FUN_00013280(iVar1,iVar1 + 0xdc,0x14);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = *param_1;
    param_2[1] = (int)param_1;
    param_2[2] = local_2c;
    *param_2 = local_30;
    memset(__s,0,*(size_t *)(iVar1 + 0xcc));
    if (*(int *)(iVar1 + 0xcc) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(th->th_ta_p)->ta_sizeof_td_eventbuf_t != 0","td_thr_event_getmsg.c",0x3f,
                    "td_thr_event_getmsg");
    }
    iVar1 = ps_pdwrite(*(undefined4 *)(iVar1 + 8),local_34,__s);
    if (iVar1 == 0) {
      iVar1 = *param_1;
      iVar3 = *(int *)(iVar1 + 0x110);
      if (iVar3 == 0) {
        iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1d,iVar1 + 0x110);
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = *param_1;
        iVar3 = *(int *)(iVar1 + 0x110);
        local_24 = iVar3;
        if (iVar3 == 0) {
          iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x1d,iVar1 + 0x110);
          if (iVar1 != 0) {
            return 1;
          }
          iVar1 = *param_1;
          iVar3 = *(int *)(iVar1 + 0x110);
        }
      }
      else {
        local_24 = iVar3;
      }
      *(int *)(auStack_40 + iVar2 + -8) = iVar3;
      *(int **)(auStack_40 + iVar2 + -4) = &local_28;
      iVar1 = FUN_00013178(iVar1,iVar1 + 0x114,0x1e,0);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (local_28 != 0) {
        do {
          iVar3 = param_1[1];
          iVar1 = *param_1;
          *(int **)(auStack_40 + iVar2 + -4) = &local_20;
          *(int *)(auStack_40 + iVar2 + -8) = iVar3;
          local_3c = FUN_00013178(iVar1,iVar1 + 0x94,0xc,0);
          local_1c = local_20;
          iVar1 = local_28;
          if (local_3c != 0) {
            return local_3c;
          }
          if (local_20 == local_28) {
            return 0xf;
          }
          iVar3 = *param_1;
          if (local_28 == param_1[1]) {
            *(int **)(auStack_40 + iVar2 + -8) = &local_1c;
            iVar3 = FUN_000130e4(iVar3,iVar3 + 0x94,0xc);
            iVar1 = local_3c;
            if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("err == TD_OK","td_thr_event_getmsg.c",0x5f,"td_thr_event_getmsg");
            }
            if (local_24 == local_1c) {
              return 0xf;
            }
            iVar3 = *param_1;
            *(int *)(auStack_40 + iVar2 + -8) = local_24;
            *(int *)(auStack_40 + iVar2 + -4) = local_20;
            iVar3 = FUN_00013200(iVar3,iVar3 + 0x114,0xffffffff,iVar1);
            iVar1 = local_28;
            if (iVar3 == 0) {
              iVar3 = *param_1;
              *(undefined4 *)(auStack_40 + iVar2 + -4) = 0;
              *(int *)(auStack_40 + iVar2 + -8) = iVar1;
              iVar1 = FUN_00013200(iVar3,iVar3 + 0x94,0xc);
              return iVar1;
            }
            return iVar3;
          }
          *(int **)(auStack_40 + iVar2 + -8) = &local_24;
          local_24 = iVar1;
          iVar1 = FUN_000130e4(iVar3,iVar3 + 0x94,0xc);
          if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("err == TD_OK","td_thr_event_getmsg.c",0x70,"td_thr_event_getmsg");
          }
          local_28 = local_20;
        } while (local_20 != 0);
      }
      return 0xf;
    }
  }
  return 1;
}



/* FUNCTION td_ta_set_event @ 00012884 */

uint td_ta_set_event(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int aiStack_38 [2];
  undefined1 auStack_30 [4];
  uint local_2c [2];
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_set_event\n",0x10);
  }
  puVar3 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar3) {
        iVar7 = param_1[0x3f];
        if (iVar7 == 0) {
          iVar7 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1a,param_1 + 0x3f);
          if (iVar7 != 0) {
            return 1;
          }
          iVar7 = param_1[0x3f];
        }
        iVar4 = param_1[0x2f];
        if (iVar4 == 0) {
          uVar1 = FUN_00013094(param_1,param_1 + 0x2f,0x10);
          if (uVar1 != 0) {
            return uVar1;
          }
          iVar4 = param_1[0x2f];
        }
        iVar4 = -(iVar4 + 7U & 0xfffffff8);
        puVar6 = auStack_30 + iVar4;
        iVar2 = ps_pdread(param_1[2],iVar7,puVar6);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = 0;
        goto LAB_000128fa;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0002506c);
  }
  return 8;
LAB_000128fa:
  *(uint **)((int)aiStack_38 + iVar4 + 4) = local_2c;
  *(undefined1 **)((int)aiStack_38 + iVar4) = puVar6;
  uVar1 = FUN_00013280(param_1,param_1 + 0x30,0x11,iVar2);
  if (uVar1 != 0) {
LAB_0001299a:
    if (uVar1 == 0x10) {
      piVar5 = (int *)(param_2 + iVar2 * 4);
      do {
        if (piVar5 == (int *)(param_2 + 8)) {
LAB_0001293a:
          if (param_1[0x2f] == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(ta)->ta_sizeof_td_thr_events_t != 0","td_ta_set_event.c",0x49,
                          "td_ta_set_event");
          }
          iVar7 = ps_pdwrite(param_1[2],iVar7,puVar6);
          return (uint)(iVar7 != 0);
        }
        iVar4 = *piVar5;
        piVar5 = piVar5 + 1;
      } while (iVar4 == 0);
      uVar1 = 0xd;
    }
    return uVar1;
  }
  uVar1 = *(uint *)(param_2 + iVar2 * 4);
  *(undefined1 **)((int)aiStack_38 + iVar4) = puVar6;
  uVar1 = local_2c[0] | uVar1;
  *(uint *)((int)aiStack_38 + iVar4 + 4) = uVar1;
  local_2c[0] = uVar1;
  uVar1 = FUN_000132e0(param_1,param_1 + 0x30,0x11,iVar2);
  if (uVar1 != 0) goto LAB_0001299a;
  if (iVar2 == 1) goto LAB_0001293a;
  iVar2 = 1;
  goto LAB_000128fa;
}



/* FUNCTION td_ta_event_getmsg @ 000129e4 */

int td_ta_event_getmsg(undefined4 *param_1,int *param_2)

{
  undefined1 *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t __n;
  int *local_40 [2];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24 [2];
  
  if (DAT_00025190 != 0) {
    write(2,"td_thr_event_getmsg\n",0x14);
  }
  puVar4 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar4) {
        local_40[0] = (int *)param_1[0x44];
        if (local_40[0] == (int *)0x0) {
          iVar3 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1d,param_1 + 0x44);
          if (iVar3 != 0) {
            return 1;
          }
          local_40[0] = (int *)param_1[0x44];
        }
        local_40[1] = &local_28;
        iVar3 = FUN_00013178(param_1,param_1 + 0x45,0x1e,0);
        if (iVar3 == 0) {
          if (local_28 == 0) {
            iVar3 = 10;
          }
          else {
            local_40[0] = &local_34;
            local_34 = local_28;
            iVar3 = FUN_000130e4(param_1,param_1 + 0x1c,9,0);
            if (iVar3 == 0) {
              iVar3 = param_1[0x33];
              if (iVar3 == 0) {
                iVar3 = FUN_00013094(param_1,param_1 + 0x33,0x12);
                if (iVar3 != 0) {
                  return iVar3;
                }
                iVar3 = param_1[0x33];
              }
              iVar1 = -(iVar3 + 7U & 0xfffffff8);
              __s = auStack_38 + iVar1;
              iVar3 = ps_pdread(param_1[2],local_34,__s);
              if (iVar3 != 0) {
                return 1;
              }
              *(int **)((int)local_40 + iVar1 + 4) = &local_30;
              *(undefined1 **)((int)local_40 + iVar1) = __s;
              iVar3 = FUN_00013280(param_1,param_1 + 0x34,0x13,0);
              if (iVar3 == 0) {
                if (local_30 == 0) {
                  iVar3 = 0xf;
                }
                else {
                  *(int **)((int)local_40 + iVar1 + 4) = &local_2c;
                  *(undefined1 **)((int)local_40 + iVar1) = __s;
                  iVar3 = FUN_00013280(param_1,param_1 + 0x37,0x14,0);
                  if (iVar3 == 0) {
                    __n = param_1[0x33];
                    param_2[2] = local_2c;
                    DAT_0002518c = local_28;
                    DAT_00025188 = param_1;
                    param_2[1] = (int)&DAT_00025188;
                    *param_2 = local_30;
                    memset(__s,0,__n);
                    if (__n == 0) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("(ta)->ta_sizeof_td_eventbuf_t != 0","td_ta_event_getmsg.c",0x55
                                    ,"td_ta_event_getmsg");
                    }
                    iVar3 = ps_pdwrite(param_1[2],local_34,__s,__n);
                    if (iVar3 != 0) {
                      return 1;
                    }
                    *(int *)((int)local_40 + iVar1) = local_28;
                    *(int **)((int)local_40 + iVar1 + 4) = local_24;
                    iVar3 = FUN_00013178(param_1,param_1 + 0x25,0xc,0);
                    if (iVar3 == 0) {
                      iVar3 = param_1[0x44];
                      if (iVar3 == 0) {
                        iVar3 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1d,param_1 + 0x44);
                        if (iVar3 != 0) {
                          return 1;
                        }
                        iVar3 = param_1[0x44];
                      }
                      iVar2 = local_24[0];
                      *(int *)((int)local_40 + iVar1) = iVar3;
                      *(int *)((int)local_40 + iVar1 + 4) = iVar2;
                      iVar3 = FUN_00013200(param_1,param_1 + 0x45,0x1e,0);
                      if ((iVar3 == 0) && (local_24[0] != 0)) {
                        *(undefined4 *)((int)local_40 + iVar1 + 4) = 0;
                        *(int *)((int)local_40 + iVar1) = local_28;
                        iVar3 = FUN_00013200(param_1,param_1 + 0x25,0xc,0);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        return iVar3;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_0002506c);
  }
  return 8;
}



/* FUNCTION td_ta_clear_event @ 00012be0 */

uint td_ta_clear_event(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int aiStack_38 [2];
  undefined1 auStack_30 [4];
  uint local_2c [2];
  
  if (DAT_00025190 != 0) {
    write(2,"td_ta_clear_event\n",0x12);
  }
  puVar3 = DAT_0002506c;
  if ((undefined4 **)DAT_0002506c != &DAT_0002506c) {
    do {
      if (param_1 == puVar3) {
        iVar7 = param_1[0x3f];
        if (iVar7 == 0) {
          iVar7 = FUN_00012d4c(param_1[2],"libpthread.so.0",0x1a,param_1 + 0x3f);
          if (iVar7 != 0) {
            return 1;
          }
          iVar7 = param_1[0x3f];
        }
        iVar4 = param_1[0x2f];
        if (iVar4 == 0) {
          uVar1 = FUN_00013094(param_1,param_1 + 0x2f,0x10);
          if (uVar1 != 0) {
            return uVar1;
          }
          iVar4 = param_1[0x2f];
        }
        iVar4 = -(iVar4 + 7U & 0xfffffff8);
        puVar6 = auStack_30 + iVar4;
        iVar2 = ps_pdread(param_1[2],iVar7,puVar6);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = 0;
        goto LAB_00012c56;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_0002506c);
  }
  return 8;
LAB_00012c56:
  *(uint **)((int)aiStack_38 + iVar4 + 4) = local_2c;
  *(undefined1 **)((int)aiStack_38 + iVar4) = puVar6;
  uVar1 = FUN_00013280(param_1,param_1 + 0x30,0x11,iVar2);
  if (uVar1 != 0) {
LAB_00012cf6:
    if (uVar1 == 0x10) {
      piVar5 = (int *)(param_2 + iVar2 * 4);
      do {
        if (piVar5 == (int *)(param_2 + 8)) {
LAB_00012c96:
          if (param_1[0x2f] == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(ta)->ta_sizeof_td_thr_events_t != 0","td_ta_clear_event.c",0x49,
                          "td_ta_clear_event");
          }
          iVar7 = ps_pdwrite(param_1[2],iVar7,puVar6);
          return (uint)(iVar7 != 0);
        }
        iVar4 = *piVar5;
        piVar5 = piVar5 + 1;
      } while (iVar4 == 0);
      uVar1 = 0xd;
    }
    return uVar1;
  }
  uVar1 = *(uint *)(param_2 + iVar2 * 4);
  *(undefined1 **)((int)aiStack_38 + iVar4) = puVar6;
  uVar1 = local_2c[0] & ~uVar1;
  *(uint *)((int)aiStack_38 + iVar4 + 4) = uVar1;
  local_2c[0] = uVar1;
  uVar1 = FUN_000132e0(param_1,param_1 + 0x30,0x11,iVar2);
  if (uVar1 != 0) goto LAB_00012cf6;
  if (iVar2 == 1) goto LAB_00012c96;
  iVar2 = 1;
  goto LAB_00012c56;
}



/* FUNCTION td_symbol_list @ 00012d40 */

undefined ** td_symbol_list(void)

{
  return &PTR_s__thread_db_sizeof_pthread_00025074;
}



/* FUNCTION FUN_00012d4c @ 00012d4c */

void FUN_00012d4c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  if (0x42 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("idx >= 0 && idx < SYM_NUM_MESSAGES","td_symbol_list.c",0x2f,"td_mod_lookup");
  }
  ps_pglobal_lookup(param_1,param_2,(&PTR_s__thread_db_sizeof_pthread_00025074)[param_3]);
  return;
}



/* FUNCTION td_thr_tlsbase @ 00012d84 */

int td_thr_tlsbase(int *param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *local_60 [2];
  int *local_58;
  int local_54;
  uint *local_50;
  int local_4c;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  
  if (param_2 == 0) {
    return 0x17;
  }
  local_54 = param_1[1];
  local_50 = param_3;
  if (local_54 == 0) {
    iVar6 = *param_1;
    uVar5 = ps_getpid(*(undefined4 *)(iVar6 + 8));
    iVar6 = FUN_0001129c(iVar6,uVar5,&local_30);
    if ((iVar6 != 0) || (local_54 = local_2c, local_2c == 0)) {
      return 0x15;
    }
  }
  iVar6 = *param_1;
  local_60[0] = *(uint **)(iVar6 + 0x1d4);
  if (local_60[0] == (uint *)0x0) {
    iVar4 = FUN_00012d4c(*(undefined4 *)(iVar6 + 8),"ld-linux-armhf.so.3",0x32,iVar6 + 0x1d4);
    if (iVar4 == 0) {
      local_60[0] = *(uint **)(iVar6 + 0x1d4);
      goto LAB_00012dac;
    }
    *(undefined4 *)(iVar6 + 0x1d4) = 0xffffffff;
  }
  else {
LAB_00012dac:
    if (local_60[0] != (uint *)0xffffffff) {
      local_60[1] = &local_30;
      iVar4 = FUN_00013178(iVar6,iVar6 + 0x1e4,0x34,0);
      if (iVar4 != 0) {
        return iVar4;
      }
      goto LAB_00012dcc;
    }
  }
  local_60[0] = *(uint **)(iVar6 + 0x1f0);
  if (local_60[0] == (uint *)0x0) {
    iVar4 = FUN_00012d4c(*(undefined4 *)(iVar6 + 8),0,0x35,iVar6 + 0x1f0);
    if (iVar4 != 0) {
      return 1;
    }
    local_60[0] = *(uint **)(iVar6 + 0x1f0);
  }
  local_60[1] = &local_30;
  iVar4 = FUN_00013178(iVar6,iVar6 + 500,0x36,0);
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_00012dcc:
  if (local_30 != 0) {
    local_4c = iVar6 + 0x210;
    uVar8 = 0;
    local_58 = param_1;
    do {
      uVar3 = local_30;
      local_60[1] = &local_30;
      iVar4 = FUN_00013178(iVar6,iVar6 + 0x204,0x38,0);
      piVar2 = local_58;
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar7 = local_30 + uVar8;
      if (param_2 < uVar7) {
        local_60[0] = &local_30;
        local_30 = uVar3;
        iVar6 = FUN_000130e4(iVar6,iVar6 + 0x21c,0x3a,param_2 - uVar8);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        iVar4 = *(int *)(iVar6 + 0x228);
        local_38 = local_30;
        if (iVar4 == 0) {
          iVar6 = FUN_00013094(iVar6,iVar6 + 0x228,0x3b);
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = *piVar2;
          iVar4 = *(int *)(iVar6 + 0x228);
        }
        iVar1 = -(iVar4 + 7U & 0xfffffff8);
        iVar4 = (int)local_60 + iVar1 + 8;
        iVar6 = ps_pdread(*(undefined4 *)(iVar6 + 8),local_38,iVar4);
        if (iVar6 != 0) {
          return 1;
        }
        iVar6 = *piVar2;
        *(int *)((int)local_60 + iVar1) = iVar4;
        *(int **)((int)local_60 + iVar1 + 4) = &local_34;
        iVar6 = FUN_00013280(iVar6,iVar6 + 0x238,0x3d,0);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (local_34 == 0) {
          return 1;
        }
        iVar6 = *piVar2;
        *(int *)((int)local_60 + iVar1) = iVar4;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_38;
        iVar6 = FUN_00013280(iVar6,iVar6 + 0x22c,0x3c);
        uVar8 = local_38;
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        *(int *)((int)local_60 + iVar1) = local_54;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_44;
        iVar6 = FUN_00013178(iVar6,iVar6 + 0x1c4,0x30);
        local_30 = local_44;
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        *(uint **)((int)local_60 + iVar1) = &local_30;
        iVar6 = FUN_000130e4(iVar6,iVar6 + 0x1a0,0x2d);
        uVar3 = local_30;
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *piVar2;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_38;
        *(uint *)((int)local_60 + iVar1) = uVar3;
        iVar6 = FUN_00013178(iVar6,iVar6 + 0x1b8,0x2f);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (uVar8 <= local_38) {
          iVar6 = *piVar2;
          *(uint **)((int)local_60 + iVar1) = &local_40;
          local_40 = local_44;
          iVar6 = FUN_000130e4(iVar6,iVar6 + 0x1a0,0x2d,param_2);
          uVar8 = local_40;
          if (iVar6 != 0) {
            return iVar6;
          }
          iVar6 = *piVar2;
          *(uint **)((int)local_60 + iVar1 + 4) = &local_3c;
          *(uint *)((int)local_60 + iVar1) = uVar8;
          iVar6 = FUN_00013178(iVar6,iVar6 + 0x1ac,0x2e);
          if (iVar6 != 0) {
            return iVar6;
          }
          if ((local_3c & 1) == 0) {
            *local_50 = local_3c;
            return 0;
          }
        }
        iVar6 = *piVar2;
        *(uint **)((int)local_60 + iVar1 + 4) = &local_38;
        *(int *)((int)local_60 + iVar1) = local_34;
        iVar6 = FUN_00013178(iVar6,iVar6 + 0x194,0x2c,0);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (local_38 + 1 < 2) {
          return 0x15;
        }
        *local_50 = local_54 + local_38 + 0x4c0;
        return 0;
      }
      local_60[1] = &local_30;
      iVar4 = FUN_00013178(iVar6,local_4c,0x39);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar8 = uVar7;
    } while (local_30 != 0);
  }
  return 1;
}



/* FUNCTION td_thr_tls_get_addr @ 0001304c */

int td_thr_tls_get_addr(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = FUN_00013178(*param_1,*param_1 + 0x188,0x2b,0,param_2,&local_14);
  if (iVar1 == 0xe) {
    return 0x10;
  }
  if ((iVar1 == 0) && (iVar1 = td_thr_tlsbase(param_1,local_14,param_4), iVar1 == 0)) {
    *param_4 = param_3 + *param_4;
    return 0;
  }
  return iVar1;
}



/* FUNCTION FUN_00013094 @ 00013094 */

undefined4 FUN_00013094(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_14 [2];
  
  if (*param_2 != 0) {
    return 0;
  }
  iVar1 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",param_3,local_14);
  if (iVar1 == 5) {
    uVar2 = 0xe;
  }
  else {
    if ((iVar1 == 0) &&
       (iVar1 = ps_pdread(*(undefined4 *)(param_1 + 8),local_14[0],param_2,4), iVar1 == 0)) {
      uVar3 = *param_2;
      if ((uVar3 & 0xff000000) != 0) {
        *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
      }
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* FUNCTION FUN_000130e4 @ 000130e4 */

undefined4 FUN_000130e4(int param_1,uint *param_2,undefined4 param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_1c;
  
  uVar5 = *param_2;
  if (uVar5 == 0) {
    iVar2 = FUN_00012d4c(*(undefined4 *)(param_1 + 8),"libpthread.so.0",param_3,&local_1c);
    if (iVar2 == 5) {
      return 0xe;
    }
    if ((iVar2 != 0) ||
       (iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),local_1c,param_2,0xc), iVar2 != 0)) {
      return 1;
    }
    uVar5 = *param_2;
    if (uVar5 == 0) {
      return 0xf;
    }
    if ((uVar5 & 0xff000000) != 0) {
      uVar4 = param_2[1];
      uVar3 = param_2[2];
      param_2[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
      param_2[1] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
    }
  }
  if (((param_4 == 0) || (param_2[1] == 0)) || (param_4 <= param_2[1])) {
    if ((uVar5 & 0xff000000) != 0) {
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
    }
    uVar1 = 0;
    *param_5 = param_4 * (uVar5 >> 3) + param_2[2] + *param_5;
  }
  else {
    uVar1 = 0x10;
  }
  return uVar1;
}



/* FUNCTION FUN_00013178 @ 00013178 */

uint FUN_00013178(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint *param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_14 [2];
  
  puVar3 = (undefined1 *)register0x00000054;
  uVar1 = FUN_000130e4();
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_2;
  if (iVar2 == 0x8000000 || iVar2 == 8) {
    iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),param_5,local_14,1,puVar3);
    *param_6 = local_14[0] & 0xff;
  }
  else {
    if (iVar2 != 0x20) {
      if (iVar2 == 0x40) {
        uVar1 = 0xe;
      }
      else {
        if (iVar2 == 0x20000000) {
          iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
          *param_6 = local_14[0] << 0x18 | (local_14[0] >> 8 & 0xff) << 0x10 |
                     (local_14[0] >> 0x10 & 0xff) << 8 | local_14[0] >> 0x18;
          goto LAB_000131c6;
        }
        if (iVar2 == 0x40000000) {
          uVar1 = 0xe;
        }
        else {
          uVar1 = 0xf;
        }
      }
      return uVar1;
    }
    iVar2 = ps_pdread(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
    *param_6 = local_14[0];
  }
LAB_000131c6:
  return (uint)(iVar2 != 0);
}



/* FUNCTION FUN_00013200 @ 00013200 */

uint FUN_00013200(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_14 [2];
  
  puVar3 = (undefined1 *)register0x00000054;
  uVar1 = FUN_000130e4();
  if (uVar1 != 0) {
    return uVar1;
  }
  iVar2 = *param_2;
  if (iVar2 == 0x8000000 || iVar2 == 8) {
    local_14[0] = CONCAT31(local_14[0]._1_3_,(char)param_6);
    iVar2 = ps_pdwrite(*(undefined4 *)(param_1 + 8),param_5,local_14,1,puVar3);
  }
  else {
    if (iVar2 != 0x20) {
      if (iVar2 == 0x40) {
        uVar1 = 0xe;
      }
      else {
        if (iVar2 == 0x20000000) {
          local_14[0] = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 |
                        (param_6 >> 0x10 & 0xff) << 8 | param_6 >> 0x18;
          iVar2 = ps_pdwrite(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
          goto LAB_0001324c;
        }
        if (iVar2 == 0x40000000) {
          uVar1 = 0xe;
        }
        else {
          uVar1 = 0xf;
        }
      }
      return uVar1;
    }
    local_14[0] = param_6;
    iVar2 = ps_pdwrite(*(undefined4 *)(param_1 + 8),param_5,local_14,4,puVar3);
  }
LAB_0001324c:
  return (uint)(iVar2 != 0);
}



/* FUNCTION FUN_00013280 @ 00013280 */

int FUN_00013280(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint *param_5
                ,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_000130e4();
  if (iVar1 == 0) {
    iVar2 = *param_2;
    if (iVar2 == 0x8000000 || iVar2 == 8) {
      *param_6 = (uint)(byte)*param_5;
    }
    else if (iVar2 == 0x20) {
      *param_6 = *param_5;
    }
    else if (iVar2 == 0x40) {
      iVar1 = 0xe;
    }
    else {
      if (iVar2 != 0x20000000) {
        if (iVar2 == 0x40000000) {
          iVar1 = 0xe;
        }
        else {
          iVar1 = 0xf;
        }
        return iVar1;
      }
      uVar3 = *param_5;
      *param_6 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_000132e0 @ 000132e0 */

int FUN_000132e0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint *param_5
                ,uint param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000130e4();
  if (iVar1 == 0) {
    iVar2 = *param_2;
    if (iVar2 == 0x8000000 || iVar2 == 8) {
      *(char *)param_5 = (char)param_6;
    }
    else if (iVar2 == 0x20) {
      *param_5 = param_6;
    }
    else if (iVar2 == 0x40) {
      iVar1 = 0xe;
    }
    else {
      if (iVar2 != 0x20000000) {
        if (iVar2 == 0x40000000) {
          iVar1 = 0xe;
        }
        else {
          iVar1 = 0xf;
        }
        return iVar1;
      }
      *param_5 = param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
                 param_6 >> 0x18;
    }
  }
  return iVar1;
}



/* FUNCTION FUN_00013338 @ 00013338 */

ulonglong FUN_00013338(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = raise(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
                    /* WARNING: Could not recover jumptable at 0x00013368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)(&UNK_00013370 + (0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1))) * 0x10))
                    (param_1,param_2,0);
  return uVar2;
}



/* FUNCTION FUN_00013594 @ 00013594 */

void FUN_00013594(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    raise(8);
    return;
  }
  FUN_00013338();
  return;
}



/* FUNCTION _DT_FINI @ 000135bc */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION ps_pdwrite @ 00026000 */

/* WARNING: Control flow encountered bad instruction data */

void ps_pdwrite(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION calloc @ 00026004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION raise @ 00026008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0002600c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_pglobal_lookup @ 00026010 */

/* WARNING: Control flow encountered bad instruction data */

void ps_pglobal_lookup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_deregisterTMCloneTable @ 00026014 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION free @ 00026018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_lsetregs @ 0002601c */

/* WARNING: Control flow encountered bad instruction data */

void ps_lsetregs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_getpid @ 00026020 */

/* WARNING: Control flow encountered bad instruction data */

void ps_getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_lgetfpregs @ 00026024 */

/* WARNING: Control flow encountered bad instruction data */

void ps_lgetfpregs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_lsetfpregs @ 00026028 */

/* WARNING: Control flow encountered bad instruction data */

void ps_lsetfpregs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0002602c */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_lgetregs @ 00026030 */

/* WARNING: Control flow encountered bad instruction data */

void ps_lgetregs(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 00026034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION write @ 00026038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_pdread @ 0002603c */

/* WARNING: Control flow encountered bad instruction data */

void ps_pdread(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ps_get_thread_area @ 00026040 */

/* WARNING: Control flow encountered bad instruction data */

void ps_get_thread_area(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 00026044 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __assert_fail @ 00026048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


