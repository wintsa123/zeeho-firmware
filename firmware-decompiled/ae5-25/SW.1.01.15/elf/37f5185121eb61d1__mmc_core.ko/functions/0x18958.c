// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmc_io_rw_direct、software_udf、__kmalloc、kfree、FUN_000188a4，使用字符串 "sdio_read_cis"，并访问全局量 LAB_00018a68，根据条件分支处理。
// 名称：FUN_00018958
// 地址：0x18958
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00018958(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *local_3c;
  char local_2a;
  byte local_29 [5];

  uVar7 = 0;
  uVar6 = 0;
  do {
    iVar4 = 0;
    if (param_2 != 0) {
      iVar4 = (uint)*(byte *)(param_2 + 0x144) << 8;
    }
    iVar4 = mmc_io_rw_direct(param_1,0,0,uVar6 + 9 + iVar4,0,local_29);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar5 = uVar6 + 1;
    uVar7 = uVar7 | (uint)local_29[0] << ((uVar6 & 0x1f) << 3);
    uVar6 = uVar5;
  } while (uVar5 != 3);
  if (param_2 == 0) {
    local_3c = param_1 + 200;
    iVar4 = param_1[200];
  }
  else {
    local_3c = (int *)(param_2 + 0x16c);
    iVar4 = *(int *)(param_2 + 0x16c);
  }
  if (iVar4 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18b14);
    (*pcVar1)();
  }
  while( true ) {
    while( true ) {
      iVar2 = mmc_io_rw_direct(param_1,0,0,uVar7,0,&local_2a);
      iVar4 = iVar2;
      if ((iVar2 != 0) || (local_2a == -1)) goto LAB_00018a68;
      if (local_2a != '\0') break;
      uVar7 = uVar7 + 1;
    }
    iVar8 = uVar7 + 2;
    iVar4 = mmc_io_rw_direct(param_1,0,0,uVar7 + 1,0,local_29);
    if (iVar4 != 0) break;
    iVar4 = iVar2;
    if (local_29[0] == 0xff) break;
    piVar3 = (int *)__kmalloc(local_29[0] + 8,0x24000c0);
    if (piVar3 == (int *)0x0) {
      return -0xc;
    }
    uVar6 = 0;
    if (local_29[0] == 0) {
      uVar7 = 0;
    }
    else {
      do {
        iVar4 = mmc_io_rw_direct(param_1,0,0,uVar6 + iVar8,0,(int)piVar3 + 6 + uVar6);
        if (iVar4 != 0) {
          kfree(piVar3);
          goto LAB_00018a68;
        }
        uVar7 = (uint)local_29[0];
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar7);
    }
    iVar4 = FUN_000188a4(param_1,param_2,&_LC3,&DAT_0001ab3c,5,local_2a,(int)piVar3 + 6,uVar7);
    if (iVar4 == -0x54 || iVar4 == -2) {
      *piVar3 = 0;
      *(char *)(piVar3 + 1) = local_2a;
      *(byte *)((int)piVar3 + 5) = local_29[0];
      *local_3c = (int)piVar3;
      local_3c = piVar3;
      if (iVar4 == -2) {
        iVar4 = ___ratelimit(&_LANCHOR1,"sdio_read_cis");
        if (iVar4 != 0) {
          iVar4 = *(int *)(*param_1 + 0x34);
          if (iVar4 == 0) {
            iVar4 = *(int *)(*param_1 + 0x10);
          }
          printk(&_LC2,iVar4,local_2a,local_29[0]);
        }
        uVar7 = iVar8 + (uint)local_29[0];
      }
      else {
        uVar7 = iVar8 + (uint)local_29[0];
      }
    }
    else {
      kfree(piVar3);
      if (iVar4 != 0) break;
      uVar7 = iVar8 + (uint)local_29[0];
    }
  }
LAB_00018a68:
  if (param_2 != 0) {
    *local_3c = param_1[200];
  }
  return iVar4;
}
