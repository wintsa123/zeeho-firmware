// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972、FUN_0008b934、FUN_0008a4f0、FUN_0009c6cc、FUN_0009c3aa，使用字符串 "/etc/services"，并访问全局量 DAT_000a750b，根据条件分支处理。
// 名称：FUN_00087ed8
// 地址：0x87ed8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00087ed8(undefined2 *param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  byte *local_544;
  byte abStack_540 [128];
  undefined1 auStack_4c0 [144];
  undefined1 auStack_430 [1036];

  local_544 = &DAT_000a750b;
  if (param_4 == 1) {
    if (param_3 == 0) {
      param_3 = 6;
    }
    else {
      bVar11 = param_3 == 6;
LAB_00087f42:
      if (!bVar11) {
        return -8;
      }
    }
  }
  else if (param_4 == 2) {
    if (param_3 != 0) {
      bVar11 = param_3 == 0x11;
      goto LAB_00087f42;
    }
    param_3 = 0x11;
  }
  else if (param_4 != 0) {
    if (param_2 == (char *)0x0) {
      *param_1 = 0;
      *(char *)(param_1 + 1) = (char)param_3;
      *(char *)((int)param_1 + 3) = (char)param_4;
      return 1;
    }
    return -8;
  }
  if (param_2 == (char *)0x0) {
    uVar1 = 0;
LAB_00087f16:
    if (param_3 == 0x11) {
      iVar9 = 0;
    }
    else {
      *param_1 = (short)uVar1;
      iVar9 = 1;
      param_1[1] = 0x106;
      if (param_3 == 6) {
        return 1;
      }
    }
    param_1[iVar9 * 2] = (short)uVar1;
    param_1[iVar9 * 2 + 1] = 0x211;
    return iVar9 + 1;
  }
  if (*param_2 != '\0') {
    uVar1 = FUN_0009d972(param_2,&local_544,10);
    if (*local_544 == 0) {
      if (uVar1 < 0x10000) goto LAB_00087f16;
    }
    else {
      if ((param_5 & 0x400) != 0) {
        return -2;
      }
      iVar9 = FUN_0008b934(param_2);
      iVar2 = FUN_0008a4f0("/etc/services",auStack_4c0,auStack_430,0x408);
      if (iVar2 != 0) {
        iVar10 = 0;
LAB_00087fa0:
        do {
          iVar3 = FUN_0009c6cc(abStack_540,0x80,iVar2);
          if ((iVar3 == 0) || (1 < iVar10)) {
            FUN_0009c3aa(iVar2);
            if (iVar10 == 0) {
              return -8;
            }
            return iVar10;
          }
          puVar5 = (undefined1 *)FUN_0008b864(abStack_540,0x23);
          if (puVar5 != (undefined1 *)0x0) {
            *puVar5 = 10;
            puVar5[1] = 0;
          }
          pbVar6 = abStack_540;
          while (pbVar6 = (byte *)FUN_0008be0c(pbVar6,param_2), pbVar6 != (byte *)0x0) {
            if ((((pbVar6 <= abStack_540) || (pbVar6[-1] == 0x20)) || (pbVar6[-1] - 9 < 5)) &&
               (((pbVar6[iVar9] & 0xdf) == 0 || (pbVar6[iVar9] - 9 < 5)))) {
              pbVar6 = abStack_540;
              goto LAB_00088018;
            }
            pbVar6 = pbVar6 + 1;
          }
        } while( true );
      }
      puVar4 = (uint *)FUN_000986b4();
      if ((0x14 < *puVar4) || ((1 << (*puVar4 & 0xff) & 0x102004U) == 0)) {
        return -0xb;
      }
    }
  }
  return -8;
  while (pbVar6 = pbVar8 + 1, 4 < *pbVar8 - 9) {
LAB_00088018:
    pbVar8 = pbVar6;
    if ((*pbVar8 & 0xdf) == 0) break;
  }
  uVar1 = FUN_0009d972(pbVar8,&local_544,10);
  if ((uVar1 < 0x10000) && (local_544 != pbVar8)) {
    iVar7 = FUN_0008ba20(local_544,"/udp",4);
    iVar3 = iVar10;
    if (iVar7 == 0) {
      if (param_3 == 6) goto LAB_00087fa0;
      param_1[iVar10 * 2] = (short)uVar1;
      iVar3 = iVar10 + 1;
      param_1[iVar10 * 2 + 1] = 0x211;
    }
    iVar7 = FUN_0008ba20(local_544,"/tcp",4);
    iVar10 = iVar3;
    if ((iVar7 == 0) && (param_3 != 0x11)) {
      param_1[iVar3 * 2] = (short)uVar1;
      iVar10 = iVar3 + 1;
      param_1[iVar3 * 2 + 1] = 0x106;
    }
  }
  goto LAB_00087fa0;
}
