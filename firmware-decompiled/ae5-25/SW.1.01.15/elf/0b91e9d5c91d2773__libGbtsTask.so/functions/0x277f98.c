// 功能：实现 FLOW_Setup：处理相关业务逻辑；调用 CsrPmemAlloc、memset、timer_cancel、FLOW_Free、FUN_00276a6c，使用字符串 "izeof"，并访问全局量 LAB_00278124，根据条件分支处理。
// 名称：FLOW_Setup
// 地址：0x277f98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_Setup(int param_1,ushort *param_2,ushort *param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  void *__s;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  int iVar12;
  byte bVar13;
  byte *pbVar14;
  byte *pbVar15;
  char *pcVar16;
  byte *pbVar17;

  iVar5 = __stack_chk_guard;
  pbVar17 = *(byte **)(param_1 + 0x34);
  if (pbVar17 == (byte *)0x0) {
    __s = (void *)CsrPmemAlloc(0x60);
    pbVar17 = memset(__s,0,0x60);
    *(byte **)(param_1 + 0x34) = pbVar17;
    if (pbVar17 == (byte *)0x0) {
      uVar7 = 0x805;
      goto LAB_00278124;
    }
  }
  timer_cancel(pbVar17 + 0x3c);
  timer_cancel(pbVar17 + 0x40);
  pbVar17[0x5a] = 0;
  timer_cancel(pbVar17 + 0x44);
  uVar6 = (uint)*param_2;
  if ((int)(uVar6 << 0x1c) < 0) {
    pbVar14 = *(byte **)(param_2 + 10);
    uVar1 = *param_3;
    uVar9 = (uint)uVar1;
    if (pbVar14 == (byte *)0x0) {
      pbVar15 = (byte *)(uVar9 & 8);
      if ((uVar1 & 8) != 0) goto LAB_0027810a;
      pbVar14 = pbVar15;
      goto LAB_0027817a;
    }
    pbVar10 = (byte *)(uint)*pbVar14;
    if ((uVar1 & 8) != 0) {
      pbVar14 = *(byte **)(param_3 + 10);
      if (pbVar14 != (byte *)0x0) goto LAB_00278110;
      pbVar15 = (byte *)0x0;
      goto LAB_00278112;
    }
    if (pbVar10 == (byte *)0x0) {
      if (*(char *)(param_1 + 0x2d) != '\0') {
        pbVar15 = (byte *)0x0;
        if (pbVar17[2] != 0) goto LAB_00278116;
        goto LAB_00278014;
      }
      goto LAB_00278188;
    }
  }
  else {
    uVar9 = (uint)*param_3;
    pbVar15 = (byte *)(uVar9 & 8);
    if ((*param_3 & 8) != 0) {
LAB_0027810a:
      pbVar14 = *(byte **)(param_3 + 10);
      pbVar10 = (byte *)0x0;
      pbVar15 = (byte *)0x0;
      if (pbVar14 != (byte *)0x0) {
LAB_00278110:
        pbVar15 = (byte *)(uint)*pbVar14;
LAB_00278112:
        if (pbVar10 != pbVar15) goto LAB_00278116;
      }
    }
    pbVar14 = *(byte **)(param_2 + 10);
    if (pbVar14 == (byte *)0x0) {
LAB_0027817a:
      if ((*(int *)(param_3 + 10) != 0) || (pbVar17[2] == 0)) goto LAB_0027813e;
LAB_00278192:
      uVar7 = 0;
      goto LAB_00278124;
    }
LAB_0027813e:
    if ((*(char *)(param_1 + 0x2d) == '\0') || ((byte *)(uint)pbVar17[2] == pbVar15)) {
LAB_00278014:
      if (pbVar15 == (byte *)0x0) {
LAB_00278188:
        FLOW_Free(param_1,0x80c);
        goto LAB_00278192;
      }
      if (-1 < (int)(uVar6 << 0x19)) {
        param_2[0x10] = (ushort)pbVar14[1];
      }
      if (-1 < (int)(uVar9 << 0x19)) {
        param_3[0x10] = (ushort)*(byte *)(*(int *)(param_3 + 10) + 1);
      }
      if ((*(char *)(param_1 + 0x2d) == '\0') ||
         ((((*(short *)(pbVar14 + 8) == *(short *)(pbVar17 + 8) &&
            (*(short *)(*(int *)(param_3 + 10) + 8) == *(short *)(pbVar17 + 6))) &&
           (*(byte *)(*(int *)(param_3 + 10) + 2) == pbVar17[5])) &&
          ((param_2[0x10] == (ushort)pbVar17[1] && (param_3[0x10] == (ushort)*pbVar17)))))) {
        if (((int)(uVar6 << 0x1b) < 0) &&
           (((int)(uVar9 << 0x1b) < 0 && ((char)param_2[0xc] == '\0')))) {
          bVar13 = 0;
          if ((char)param_3[0xc] != '\0') {
            bVar13 = 1;
          }
        }
        else {
          bVar13 = 1;
        }
        pbVar17[3] = bVar13;
        if (**(char **)(param_2 + 10) == '\x03') {
          pbVar17[2] = 3;
          iVar12 = *(int *)(param_3 + 10);
          iVar8 = *(int *)(param_2 + 10);
          uVar6 = (uint)*(ushort *)(iVar12 + 6);
          uVar2 = *(undefined2 *)(iVar8 + 8);
          *(undefined2 *)(pbVar17 + 6) = *(undefined2 *)(iVar12 + 8);
          *(undefined2 *)(pbVar17 + 8) = uVar2;
          if (uVar6 == 0) {
            uVar6 = *(uint *)(pbVar17 + 0xc);
          }
          else {
            *(uint *)(pbVar17 + 0xc) = uVar6;
          }
          if (*(ushort *)(iVar12 + 4) != 0) {
            uVar1 = *(ushort *)(iVar8 + 4);
            *(uint *)(pbVar17 + 0x10) = (uint)*(ushort *)(iVar12 + 4);
            *(uint *)(pbVar17 + 0x14) = (uint)(uVar1 >> 2);
          }
          pbVar17[5] = *(byte *)(iVar12 + 2);
          uVar1 = param_2[0x10];
          pbVar17[1] = (byte)uVar1;
          uVar4 = param_3[0x10];
          *pbVar17 = (byte)uVar4;
          if ((uVar6 != 0) &&
             ((byte)uVar1 - 1 < 0x3f && ((byte)uVar4 - 1 < 0x3f && *(int *)(pbVar17 + 0x10) != 0)))
          {
            *(uint *)(pbVar17 + 0xc) = uVar6 * 1000;
            pcVar11 = (char *)(*(int *)(pbVar17 + 0x14) * 1000);
            *(int *)(pbVar17 + 0x10) = *(int *)(pbVar17 + 0x10) * 1000;
            if (pcVar11 < "izeof") goto LAB_002780b6;
            pcVar16 = "izeof";
            goto LAB_002780c0;
          }
          uVar7 = 0x807;
        }
        else {
          if (**(char **)(param_2 + 10) == '\x04') {
            pbVar17[2] = 4;
            pcVar11 = (char *)0x0;
            uVar2 = *(undefined2 *)(*(int *)(param_3 + 10) + 8);
            uVar3 = *(undefined2 *)(*(int *)(param_2 + 10) + 8);
            pbVar17[5] = 0;
            *(undefined2 *)(pbVar17 + 6) = uVar2;
            *(undefined2 *)(pbVar17 + 8) = uVar3;
            pbVar17[1] = 0;
            *pbVar17 = 0;
            pbVar17[0xc] = 0;
            pbVar17[0xd] = 0;
            pbVar17[0xe] = 0;
            pbVar17[0xf] = 0;
            pbVar17[0x10] = 0;
            pbVar17[0x11] = 0;
            pbVar17[0x12] = 0;
            pbVar17[0x13] = 0;
LAB_002780b6:
            pcVar16 = (char *)0x2710;
            if ((char *)0x2710 < pcVar11) {
              pcVar16 = pcVar11;
            }
LAB_002780c0:
            *(char **)(pbVar17 + 0x14) = pcVar16;
            if (*(char *)(param_1 + 0x2d) == '\0') {
              *(undefined2 *)(*(int *)(param_1 + 0x34) + 10) =
                   *(undefined2 *)(*(int *)(param_1 + 0x34) + 6);
            }
            if ((*(int *)(pbVar17 + 0x24) != 0) && (*(int *)(pbVar17 + 0x3c) == 0)) {
              FUN_00276a6c(param_1,pbVar17,2);
            }
            FUN_00276838(pbVar17,3);
            if (pbVar17[0x59] == 0) {
              FUN_00276888(param_1,pbVar17);
              uVar7 = 0;
              goto LAB_00278124;
            }
            goto LAB_00278192;
          }
          uVar7 = 0x80a;
        }
        FLOW_Free(param_1,0x80c);
        goto LAB_00278124;
      }
    }
  }
LAB_00278116:
  FLOW_Free(param_1,0x80c);
  uVar7 = 0x806;
LAB_00278124:
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
