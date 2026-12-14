// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0035f010、FUN_002b8838，操作全局量 LAB_0035f1a0、LAB_0035f280，根据条件分支处理，包含循环遍历。
// 名称：FUN_0035f138
// 地址：0x35f138
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0035f138(int *param_1,undefined4 param_2,int *param_3,uint *param_4,int param_5,
                 uint param_6)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  uint local_3c;
  uint local_34;

  iVar10 = *param_1;
  local_3c = *(uint *)(iVar10 + 0x14);
  uVar5 = *(uint *)(iVar10 + 0x2e78);
  iVar9 = iVar10 + 0x2de8;
  uVar8 = *(uint *)(iVar10 + 0x2e7c);
  iVar4 = *(int *)(iVar10 + 0x2de4);
  if (local_3c == 0 || param_6 != 0) {
    local_34 = 0xffffff9c;
  }
  else {
    local_34 = 0;
    memset((void *)(iVar9 + uVar5),0,0x25 - uVar5);
    FUN_0035f010(param_1,param_2,iVar9,uVar5);
  }
  if (iVar4 < (int)param_6) {
    pcVar2 = (char *)(iVar10 + 0x2de0);
    uVar3 = param_6;
LAB_0035f1a0:
    uVar6 = uVar5;
    if (iVar4 < (int)uVar3 && uVar5 < 0x25) {
      do {
        uVar5 = uVar6 + 1;
        pbVar11 = (byte *)(param_5 + iVar4);
        uVar7 = (uint)*pbVar11;
        iVar4 = iVar4 + 1;
        *(byte *)(iVar9 + uVar6) = *pbVar11;
        if (uVar8 < 2) {
          uVar8 = uVar8 + 1;
          if (uVar7 != 0) {
            uVar8 = 0;
          }
        }
        else {
          if (uVar8 != 2) {
            if (((-1 < param_1[0x2c] << 0x1f) || (uVar5 != 0x25)) || (*pcVar2 != '\r'))
            goto LAB_0035f280;
            uVar8 = 0;
            goto LAB_0035f3f4;
          }
          if (uVar7 == 1) {
            uVar8 = 3;
          }
          else if (uVar7 < 2) {
          }
          else {
            if (uVar7 != 3) {
              uVar6 = uVar5;
            }
            uVar8 = 0;
            uVar5 = uVar6;
          }
        }
        uVar3 = param_6;
        uVar6 = uVar5;
      } while (uVar5 < 0x25 && iVar4 < (int)param_6);
    }
    if (-1 < param_1[0x2c] << 0x1f) {
      if (uVar5 < 0x25) goto LAB_0035f20e;
LAB_0035f2a2:
      if (iVar4 < (int)uVar3) {
        if (uVar8 != 0) goto LAB_0035f2d8;
LAB_0035f2ae:
        while( true ) {
          iVar1 = (**(code **)(iVar10 + 0x1e00))(param_5 + iVar4,uVar3 - iVar4);
          iVar1 = iVar1 + iVar4;
          iVar4 = iVar1 + 1;
          uVar3 = param_6;
          if (iVar1 < (int)param_6) break;
          if ((int)param_6 <= iVar4) {
            uVar8 = 0;
            goto LAB_0035f20e;
          }
        }
        uVar8 = 1;
        if (iVar4 < (int)param_6) {
LAB_0035f2d8:
          pbVar11 = (byte *)(iVar4 + -1 + param_5);
          iVar1 = iVar4;
          while( true ) {
            while( true ) {
              pbVar11 = pbVar11 + 1;
              uVar7 = (uint)*pbVar11;
              iVar4 = iVar1 + 1;
              if (uVar8 != 1) break;
              uVar8 = 2;
              if (uVar7 != 0) goto LAB_0035f2f6;
              if ((int)uVar3 <= iVar4) {
                uVar8 = 2;
                goto LAB_0035f20e;
              }
              iVar1 = iVar4;
            }
            if (uVar8 != 2) goto LAB_0035f280;
            if (uVar7 != 0) break;
            if ((int)uVar3 <= iVar4) goto LAB_0035f20e;
            iVar1 = iVar4;
          }
          if (uVar7 != 1) goto LAB_0035f2f6;
          if (iVar4 < (int)uVar3) {
            uVar7 = (uint)*(byte *)(param_5 + iVar4);
            iVar4 = iVar1 + 2;
LAB_0035f280:
            FUN_0035f010(param_1,param_2,iVar9,uVar5);
            *pcVar2 = (char)uVar7;
            uVar3 = param_6;
            if ((param_1[0x2c] & 1U) != 0) {
              uVar8 = 0;
              uVar5 = 0;
              goto LAB_0035f20e;
            }
            uVar8 = 0;
            uVar5 = uVar8;
            if (local_3c == 0) {
              local_3c = (uint)(uVar7 - 0xc < 2);
              goto LAB_0035f20e;
            }
            if ((uVar7 == 0xc) || (uVar7 == 0xb)) goto LAB_0035f20e;
            local_34 = iVar4 - 4;
            *(uint *)(iVar10 + 0x14) = (uint)(uVar7 == 0xd);
            *(undefined4 *)(iVar10 + 0x2e78) = 0;
            *(undefined4 *)(iVar10 + 0x2e7c) = 0;
            goto LAB_0035f39c;
          }
          uVar8 = 3;
        }
        goto LAB_0035f20e;
      }
      goto LAB_0035f212;
    }
    if (0x24 < uVar5) {
      if (*pcVar2 != '\r') goto LAB_0035f2a2;
LAB_0035f3f4:
      FUN_0035f010(param_1,param_2,iVar9);
      uVar3 = param_1[0x2c] & 1;
      goto LAB_0035f21c;
    }
    goto LAB_0035f20e;
  }
  uVar3 = param_1[0x2c] & 1;
LAB_0035f21c:
  *(uint *)(iVar10 + 0x14) = local_3c;
  *(uint *)(iVar10 + 0x2e78) = uVar5;
  *(uint *)(iVar10 + 0x2e7c) = uVar8;
  if (uVar3 == 0) {
LAB_0035f39c:
    iVar4 = FUN_002b8838(iVar10,local_34,&param_5,&param_6);
    if (iVar4 < 0) {
      *(undefined4 *)(iVar10 + 0x2de4) = 0;
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
  }
  else {
    local_34 = param_6;
  }
  if (((uint)(local_34 != 0xffffff9c) & local_34 >> 0x1f) == 0) {
    iVar4 = 4;
  }
  else {
    iVar4 = local_34 + 4;
  }
  *(int *)(iVar10 + 0x2de4) = iVar4;
  *param_3 = param_5;
  *param_4 = param_6;
  return local_34;
LAB_0035f2f6:
  if ((int)uVar3 <= iVar4) goto code_r0x0035f2fa;
  goto LAB_0035f2ae;
code_r0x0035f2fa:
  uVar8 = 0;
LAB_0035f20e:
  if ((int)uVar3 <= iVar4) goto LAB_0035f212;
  goto LAB_0035f1a0;
LAB_0035f212:
  uVar3 = param_1[0x2c] & 1;
  goto LAB_0035f21c;
}
