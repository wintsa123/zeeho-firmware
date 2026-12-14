// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、__ctype_b_loc、strchr，使用字符串 "src != NULL"，并访问全局量 LAB_0001e4b0，根据条件分支处理。
// 名称：FUN_0001e490
// 地址：0x1e490
// 组件：adbd
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_0001e490(byte *param_1,int param_2,uint param_3)

{
  ushort **ppuVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  ushort *puVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;

  if (param_1 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("src != NULL","base64.c",0xe0,"__b64_pton");
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("target != NULL","base64.c",0xe1,"__b64_pton");
  }
  iVar9 = 0;
  uVar8 = 0;
LAB_0001e4b0:
  do {
    bVar6 = *param_1;
    while( true ) {
      uVar3 = (uint)bVar6;
      if (uVar3 == 0) {
        if (iVar9 == 0) {
          return uVar8;
        }
        return 0xffffffff;
      }
      pbVar7 = param_1 + 1;
      ppuVar1 = __ctype_b_loc();
      puVar5 = *ppuVar1;
      if (-1 < (int)((uint)puVar5[uVar3] << 0x12)) break;
      bVar6 = *pbVar7;
      param_1 = pbVar7;
    }
    if (uVar3 == 0x3d) {
      uVar3 = (uint)*pbVar7;
      pbVar7 = param_1 + 2;
      pbVar4 = pbVar7;
      if (iVar9 != 2) {
        if (iVar9 != 3) {
          return 0xffffffff;
        }
LAB_0001e63e:
        while( true ) {
          if (uVar3 == 0) {
            if (*(char *)(param_2 + uVar8) == '\0') {
              return uVar8;
            }
            return 0xffffffff;
          }
          pbVar4 = pbVar7;
          if (-1 < (int)((uint)puVar5[uVar3] << 0x12)) break;
LAB_0001e648:
          pbVar7 = pbVar4 + 1;
          uVar3 = (uint)*pbVar4;
        }
        return 0xffffffff;
      }
joined_r0x0001e658:
      while( true ) {
        if (uVar3 == 0) {
          return 0xffffffff;
        }
        if (-1 < (int)((uint)puVar5[uVar3] << 0x12)) break;
        uVar3 = (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      if (uVar3 == 0x3d) goto LAB_0001e648;
      return 0xffffffff;
    }
    pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar3);
    if (pcVar2 == (char *)0x0) {
      return 0xffffffff;
    }
    if (iVar9 == 2) {
      uVar3 = uVar8;
      goto LAB_0001e562;
    }
    if (iVar9 == 3) {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      bVar6 = *(byte *)(param_2 + uVar8);
      pbVar4 = pbVar7;
      goto LAB_0001e5a6;
    }
    if (iVar9 == 1) {
      uVar3 = uVar8;
      param_1 = pbVar7;
      goto LAB_0001e528;
    }
    while( true ) {
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(char *)(param_2 + uVar8) = ((char)pcVar2 + -0x6c) * '\x04';
      param_1 = pbVar7 + 1;
      uVar3 = (uint)*pbVar7;
      if (uVar3 == 0) {
        return 0xffffffff;
      }
      if ((int)((uint)(*ppuVar1)[uVar3] << 0x12) < 0) {
        iVar9 = 1;
        goto LAB_0001e4b0;
      }
      if (uVar3 == 0x3d) {
        return 0xffffffff;
      }
      pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar3);
      uVar3 = uVar8;
      if (pcVar2 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_0001e528:
      uVar8 = uVar3 + 1;
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      *(byte *)(param_2 + uVar3) =
           *(byte *)(param_2 + uVar3) | (byte)((uint)(pcVar2 + -0xb066c) >> 4);
      *(char *)(param_2 + uVar8) = (char)(pcVar2 + -0xb066c) * '\x10';
      pbVar7 = param_1 + 1;
      uVar3 = (uint)*param_1;
      if (uVar3 == 0) {
        return 0xffffffff;
      }
      puVar5 = *ppuVar1;
      if ((int)((uint)puVar5[uVar3] << 0x12) < 0) {
        iVar9 = 2;
        param_1 = pbVar7;
        goto LAB_0001e4b0;
      }
      if (uVar3 == 0x3d) {
        uVar3 = (uint)param_1[1];
        pbVar4 = param_1 + 2;
        goto joined_r0x0001e658;
      }
      pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar3);
      uVar3 = uVar8;
      if (pcVar2 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_0001e562:
      uVar8 = uVar3 + 1;
      if (param_3 <= uVar8) {
        return 0xffffffff;
      }
      bVar6 = (char)(pcVar2 + -0xb066c) * '@';
      *(byte *)(param_2 + uVar3) =
           *(byte *)(param_2 + uVar3) | (byte)((uint)(pcVar2 + -0xb066c) >> 2);
      *(byte *)(param_2 + uVar8) = bVar6;
      uVar3 = (uint)*pbVar7;
      if (uVar3 == 0) {
        return 0xffffffff;
      }
      puVar5 = *ppuVar1;
      if ((int)((uint)puVar5[uVar3] << 0x12) < 0) {
        iVar9 = 3;
        param_1 = pbVar7 + 1;
        goto LAB_0001e4b0;
      }
      if (uVar3 == 0x3d) {
        uVar3 = (uint)pbVar7[1];
        pbVar7 = pbVar7 + 2;
        goto LAB_0001e63e;
      }
      pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar3);
      pbVar4 = pbVar7 + 1;
      if (pcVar2 == (char *)0x0) {
        return 0xffffffff;
      }
LAB_0001e5a6:
      *(byte *)(param_2 + uVar8) = (char)pcVar2 + 0x94U | bVar6;
      pbVar7 = pbVar4 + 1;
      uVar3 = (uint)*pbVar4;
      uVar8 = uVar8 + 1;
      if (uVar3 == 0) {
        return uVar8;
      }
      if ((int)((uint)(*ppuVar1)[uVar3] << 0x12) < 0) break;
      if (uVar3 == 0x3d) {
        return 0xffffffff;
      }
      pcVar2 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",uVar3);
      if (pcVar2 == (char *)0x0) {
        return 0xffffffff;
      }
    }
    iVar9 = 0;
    param_1 = pbVar7;
  } while( true );
}
