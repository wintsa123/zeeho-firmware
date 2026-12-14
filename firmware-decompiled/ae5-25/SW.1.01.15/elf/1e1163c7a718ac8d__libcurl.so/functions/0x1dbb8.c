// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cc90、FUN_0001cbb4、FUN_0001cc04、FUN_00046138、FUN_0001cdd8，使用字符串 "haproxy protocol not support with SSL encrypt…"，并访问全局量 LAB_0001dbde，根据条件分支处理。
// 名称：FUN_0001dbb8
// 地址：0x1dbb8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001dbb8(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  code *local_38;
  undefined4 local_2c [2];

  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  puVar5 = *(uint **)(param_1 + 8);
LAB_0001dbde:
  do {
    if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f))) {
      iVar1 = FUN_0001cc90(iVar1,param_2,param_3,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (*param_4 == '\0') {
        return 0;
      }
    }
LAB_0001dbea:
    do {
      uVar4 = *puVar5;
      if (uVar4 == 0) {
        uVar4 = puVar5[3];
        if (uVar4 == 3) {
          local_38 = FUN_0001c580 + 1;
        }
        else if (uVar4 == 4) {
          local_38 = FUN_0001c604 + 1;
        }
        else {
          if (uVar4 != 6) {
            return 1;
          }
          local_38 = FUN_0001c688 + 1;
        }
        uVar3 = puVar5[1];
        local_2c[0] = 0;
        puVar2 = (uint *)(*DAT_00075880)(0x24,1);
        if (puVar2 == (uint *)0x0) {
          iVar1 = 0x1b;
LAB_0001ddda:
          (*DAT_00075874)(local_2c[0]);
          local_2c[0] = 0;
          (*DAT_00075874)(puVar2);
          return iVar1;
        }
        *puVar2 = uVar4;
        puVar2[1] = (uint)local_38;
        puVar2[2] = uVar3;
        iVar1 = FUN_0001cbb4(local_2c,&PTR_s_HAPPY_EYEBALLS_000757f8,puVar2);
        if (iVar1 != 0) goto LAB_0001ddda;
        FUN_0001cc04(param_1,local_2c[0]);
        iVar1 = *(int *)(param_1 + 4);
        *puVar5 = 1;
        if (iVar1 == 0) goto LAB_0001dbea;
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f)) goto LAB_0001dbde;
LAB_0001dc62:
        iVar1 = *(int *)(param_1 + 0xc);
        uVar4 = (uint)*(byte *)(iVar1 + 0x1b0);
        if ((int)(uVar4 << 0x1e) < 0) {
          iVar1 = FUN_00046138(param_1,param_2);
          if (iVar1 != 0) {
            return iVar1;
          }
          iVar1 = *(int *)(param_1 + 4);
          *puVar5 = 2;
          if (iVar1 == 0) goto LAB_0001dbea;
          if (-1 < (int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f)) goto LAB_0001dbde;
LAB_0001dd30:
          iVar1 = *(int *)(param_1 + 0xc);
          uVar4 = (uint)*(byte *)(iVar1 + 0x1b0);
        }
        if ((int)(uVar4 << 0x1f) < 0) {
          if (*(byte *)(iVar1 + 0xa0) - 2 < 2) {
            iVar1 = FUN_0001cdd8(iVar1,*(undefined4 *)(param_1 + 0x10));
            if (iVar1 == 0) {
              iVar1 = FUN_00056fe0(param_1,param_2);
              if (iVar1 != 0) {
                return iVar1;
              }
              uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b0);
            }
            else {
              uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 0x1b0);
            }
          }
          if (((int)(uVar4 << 0x1c) < 0) && (iVar1 = FUN_000328c0(param_1,param_2), iVar1 != 0)) {
            return iVar1;
          }
          iVar1 = *(int *)(param_1 + 4);
          *puVar5 = 3;
          if (iVar1 == 0) goto LAB_0001dbea;
          if (-1 < (int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f)) goto LAB_0001dbde;
        }
LAB_0001dc8e:
        if ((int)((uint)*(byte *)(param_2 + 0x678) << 0x19) < 0) {
          iVar1 = FUN_0001cdd8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          if (iVar1 != 0) {
            FUN_00020dc4(param_2,"haproxy protocol not support with SSL encryption in place (QUIC?)"
                        );
            return 1;
          }
          iVar1 = FUN_0001ac98(param_1,param_2);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        iVar1 = *(int *)(param_1 + 4);
        *puVar5 = 4;
        if (iVar1 == 0) goto LAB_0001dbea;
        if (-1 < (int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f)) goto LAB_0001dbde;
        uVar4 = puVar5[2];
        if (uVar4 != 1) goto LAB_0001dc08;
LAB_0001dcac:
        iVar1 = FUN_0001cdd8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
joined_r0x0001dcb6:
        if ((iVar1 == 0) && (iVar1 = FUN_00056fb4(param_1,param_2), iVar1 != 0)) {
          return iVar1;
        }
      }
      else {
        if (uVar4 < 2) goto LAB_0001dc62;
        if (uVar4 == 2) goto LAB_0001dd30;
        if (uVar4 == 3) goto LAB_0001dc8e;
        if (uVar4 != 4) goto LAB_0001dc2e;
        uVar4 = puVar5[2];
        if (uVar4 == 1) goto LAB_0001dcac;
LAB_0001dc08:
        if ((uVar4 != 0) && (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x1b4) + 0x4c) << 0x1f < 0)
           ) {
          iVar1 = FUN_0001cdd8(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          goto joined_r0x0001dcb6;
        }
      }
      iVar1 = *(int *)(param_1 + 4);
      *puVar5 = 5;
    } while (iVar1 == 0);
    if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f) < 0) {
LAB_0001dc2e:
      *puVar5 = 6;
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
      *param_4 = '\x01';
      return 0;
    }
  } while( true );
}
