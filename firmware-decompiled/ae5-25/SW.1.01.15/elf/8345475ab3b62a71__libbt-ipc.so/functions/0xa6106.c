// 功能：BW2231 内嵌 QCA 补丁 0x1d992，按链表各节点的长度从连续缓冲中分发数据，维护尾部半字与处理状态，返回已处理的半字数。
// 名称：FUN_000a6106
// 地址：0xa6106
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1d992 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000a6106(int *param_1,undefined2 *param_2)

{
  ushort *puVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  pcVar4 = _DAT_0001db28;
  cVar2 = *_DAT_0001db28;
  uVar9 = 0;
  if (cVar2 == '\0') {
    if (param_1 != (int *)0x0) {
      do {
        func_0x000272a4(param_1[1],(int)param_2 + uVar9,(short)param_1[2]);
        puVar1 = (ushort *)(param_1 + 2);
        param_1 = (int *)*param_1;
        uVar9 = *puVar1 + uVar9 & 0xffff;
      } while (param_1 != (int *)0x0);
      if (1 < uVar9) {
        *(undefined2 *)(pcVar4 + 6) = *(undefined2 *)((int)param_2 + (uVar9 - 2));
      }
    }
    goto LAB_0001db0e;
  }
  if (cVar2 == '\x01') {
    for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      uVar10 = 0;
      if (*(short *)(param_1 + 2) != 0) {
        do {
          pcVar4 = _DAT_0001db28;
          uVar8 = (uint)*(ushort *)(_DAT_0001db28 + 4);
          if (uVar8 == *(ushort *)(_DAT_0001db28 + 2)) {
            *(undefined2 *)(param_1[1] + uVar10) = *(undefined2 *)(_DAT_0001db28 + 6);
            *(short *)(pcVar4 + 4) = *(short *)(pcVar4 + 4) + 1;
          }
          else {
            sVar3 = *(short *)((int)param_2 + uVar9);
            iVar6 = (int)sVar3;
            uVar9 = uVar9 + 2 & 0xffff;
            if (uVar8 < *(ushort *)(_DAT_0001db28 + 2)) {
              iVar7 = func_0x00027280(uVar8 << 0xf);
              iVar6 = iVar7 * *(short *)(_DAT_0001db28 + 6) + iVar6 * (0x8000 - iVar7);
              if (iVar6 < 0) {
                iVar6 = iVar6 - _DAT_0001db1c >> 0xf;
                iVar7 = _DAT_0001db24;
                if (iVar6 < _DAT_0001db24) goto LAB_0001da3a;
              }
              else {
                iVar6 = iVar6 + _DAT_0001db1c >> 0xf;
                iVar7 = 0x7fff;
                if (0x7fff < iVar6) {
LAB_0001da3a:
                  iVar6 = iVar7;
                }
              }
            }
            *(short *)(param_1[1] + uVar10) = (short)iVar6;
            pcVar4 = _DAT_0001db28;
            *(short *)(_DAT_0001db28 + 6) = sVar3;
            *(short *)(pcVar4 + 4) = *(short *)(pcVar4 + 4) + 1;
          }
          uVar10 = uVar10 + 2 & 0xff;
        } while (uVar10 < *(ushort *)(param_1 + 2));
      }
    }
    if (*(ushort *)(_DAT_0001db28 + 4) < *(ushort *)(_DAT_0001db28 + 2)) goto LAB_0001db0e;
  }
  else {
    if (cVar2 != '\x02') goto LAB_0001db0e;
    if (*(short *)(_DAT_0001db28 + 4) == 0) {
      *(undefined2 *)(_DAT_0001db28 + 6) = *param_2;
      uVar9 = 2;
    }
    for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      uVar10 = 0;
      if ((short)param_1[2] != 0) {
        do {
          sVar3 = *(short *)(_DAT_0001db28 + 6);
          sVar5 = *(short *)((int)param_2 + uVar9);
          uVar9 = uVar9 + 2 & 0xffff;
          if ((uint)*(ushort *)(_DAT_0001db28 + 4) <= (uint)*(ushort *)(_DAT_0001db28 + 2)) {
            iVar6 = func_0x00027280((uint)*(ushort *)(_DAT_0001db28 + 4) << 0xf);
            iVar6 = iVar6 * sVar5 + (int)sVar3 * (0x8000 - iVar6);
            if (iVar6 < 0) {
              iVar7 = iVar6 - _DAT_0001db1c >> 0xf;
              iVar6 = _DAT_0001db24;
              if (iVar7 < _DAT_0001db24) goto LAB_0001dad0;
            }
            else {
              iVar7 = iVar6 + _DAT_0001db1c >> 0xf;
              iVar6 = _DAT_0001db20;
              if (_DAT_0001db20 < iVar7) {
LAB_0001dad0:
                iVar7 = iVar6;
              }
            }
            *(short *)(_DAT_0001db28 + 6) = sVar5;
            sVar5 = (short)iVar7;
          }
          *(short *)(param_1[1] + uVar10) = sVar5;
          uVar10 = uVar10 + 2 & 0xff;
          *(short *)(_DAT_0001db28 + 4) = *(short *)(_DAT_0001db28 + 4) + 1;
        } while (uVar10 < *(ushort *)(param_1 + 2));
      }
    }
    if (*(ushort *)(_DAT_0001db28 + 4) < *(ushort *)(_DAT_0001db28 + 2)) goto LAB_0001db0e;
  }
  pcVar4 = _DAT_0001db28;
  pcVar4[2] = '\0';
  pcVar4[3] = '\x10';
  pcVar4[4] = '\0';
  pcVar4[5] = '\0';
  *pcVar4 = '\0';
LAB_0001db0e:
  return uVar9 >> 1;
}
