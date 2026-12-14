// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、FUN_00012d4c、ps_pdread、ps_lgetregs、FUN_00013280，使用字符串 "libpthread.so.0"，并访问全局量 LAB_000112b2，根据条件分支处理。
// 名称：FUN_0001129c
// 地址：0x1129c
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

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
