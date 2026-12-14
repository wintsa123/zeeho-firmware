// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000403f0、FUN_00020dc4、memcpy、__errno_location、failed，使用字符串 "cached response data too big to handle"，并访问全局量 LAB_0003ce20，根据条件分支处理。
// 名称：FUN_0003cddc
// 地址：0x3cddc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003cddc(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  uint uVar1;
  int *piVar2;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  char *__dest_00;
  char *pcVar8;
  size_t sVar9;
  int iVar10;
  char *__dest_01;
  uint local_44;
  uint local_2c [2];

  uVar3 = *(undefined4 *)(param_1 + 0xc);
  __dest_01 = *(char **)(param_1 + 0x7d8);
  iVar5 = 0;
  *param_4 = 0;
  *param_5 = 0;
  uVar1 = param_3[2];
  uVar4 = *(uint *)(param_1 + 0x470);
  sVar9 = 1;
  __dest_00 = __dest_01 + uVar1;
  local_44 = (int)(__dest_01 + uVar1) - param_3[3];
LAB_0003ce20:
  do {
LAB_0003ce24:
    if (uVar4 <= uVar1) {
LAB_0003cf18:
      *(undefined1 *)(param_3 + 4) = 0;
      return iVar5;
    }
    sVar7 = sVar9;
    if (iVar5 != 0) {
      sVar7 = 0;
    }
    if (sVar7 == 0) goto LAB_0003cf18;
    if ((void *)*param_3 == (void *)0x0) {
      iVar5 = FUN_000403f0(param_1,param_2,__dest_00,uVar4 - uVar1,local_2c);
      if (iVar5 == 0x51) {
        return 0;
      }
      if (iVar5 == 0) goto LAB_0003ce78;
      uVar1 = param_3[2];
      uVar4 = *(uint *)(param_1 + 0x470);
      sVar9 = 0;
      goto LAB_0003ce24;
    }
    if (__dest_01 + uVar4 + 1 < __dest_00 + param_3[1]) {
      FUN_00020dc4(param_1,"cached response data too big to handle");
      return 8;
    }
    memcpy(__dest_00,(void *)*param_3,param_3[1]);
    local_2c[0] = param_3[1];
    (*DAT_00075874)(*param_3);
    *param_3 = 0;
    param_3[1] = 0;
LAB_0003ce78:
    if ((int)local_2c[0] < 1) {
      piVar2 = __errno_location();
      iVar5 = 0x38;
      sVar9 = 0;
      FUN_00020dc4(param_1,"response reading failed (errno: %d)",*piVar2);
      uVar1 = param_3[2];
      uVar4 = *(uint *)(param_1 + 0x470);
      goto LAB_0003ce20;
    }
    uVar1 = *(uint *)(param_1 + 0xa0);
    iVar10 = 0;
    iVar5 = param_3[2];
    *(uint *)(param_1 + 0xa0) = uVar1 + local_2c[0];
    *(uint *)(param_1 + 0xa4) =
         *(int *)(param_1 + 0xa4) + ((int)local_2c[0] >> 0x1f) + (uint)CARRY4(uVar1,local_2c[0]);
    param_3[2] = iVar5 + local_2c[0];
    uVar1 = local_2c[0];
    uVar6 = local_44;
    do {
      pcVar8 = __dest_00 + 1;
      uVar6 = uVar6 + 1;
      if (*__dest_00 == '\n') {
        FUN_00020d40(param_1,1,param_3[3],uVar6);
        iVar5 = FUN_000400e4(param_1,2,param_3[3],uVar6);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = (*(code *)param_3[0x11])(param_1,uVar3,param_3[3],uVar6,param_4);
        if (iVar5 != 0) {
          sVar9 = (int)__dest_00 - (int)param_3[3];
          memmove(__dest_01,(void *)param_3[3],sVar9);
          __dest_01[sVar9] = '\0';
          uVar1 = iVar10 + 1;
          param_3[3] = pcVar8;
          sVar7 = 0;
          if (local_2c[0] == uVar1) {
            sVar9 = sVar7;
          }
          *param_5 = param_3[2];
          param_3[2] = 0;
          if (local_2c[0] != uVar1) {
            local_44 = local_2c[0] - uVar1;
            goto LAB_0003cf98;
          }
          uVar4 = *(uint *)(param_1 + 0x470);
          goto LAB_0003cfb8;
        }
        param_3[3] = pcVar8;
        uVar6 = 0;
        uVar1 = local_2c[0];
      }
      iVar10 = iVar10 + 1;
      __dest_00 = pcVar8;
    } while (iVar10 < (int)uVar1);
    uVar4 = *(uint *)(param_1 + 0x470);
    if ((uVar1 == uVar6) && ((int)uVar4 / 2 < (int)uVar6)) {
      local_44 = 0x28;
      FUN_00020e30(param_1,"Excessive server response line length received, %zd bytes. Stripping",
                   uVar6);
LAB_0003cf98:
      param_3[1] = local_44;
      __dest = (void *)(*DAT_00075870)(local_44);
      *param_3 = __dest;
      if (__dest == (void *)0x0) {
        return 0x1b;
      }
      memcpy(__dest,(void *)param_3[3],param_3[1]);
      uVar4 = *(uint *)(param_1 + 0x470);
      sVar9 = sVar7;
LAB_0003cfb8:
      uVar1 = 0;
      iVar5 = 0;
      param_3[2] = 0;
      param_3[3] = __dest_01;
      local_44 = 0;
      __dest_00 = __dest_01;
    }
    else {
      uVar1 = param_3[2];
      sVar9 = sVar7;
      local_44 = uVar6;
      if (uVar4 >> 1 < uVar1) {
        if (uVar6 != 0) goto LAB_0003cf98;
        goto LAB_0003cfb8;
      }
      iVar5 = 0;
    }
  } while( true );
}
