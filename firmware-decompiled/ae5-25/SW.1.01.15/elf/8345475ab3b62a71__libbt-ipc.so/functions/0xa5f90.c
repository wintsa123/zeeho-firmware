// 功能：BW2231 内嵌 QCA 补丁 0x1d81c，将链表中多段数据顺序合并到缓冲，根据状态选择暂存区并处理尾部半字，返回输出半字数。
// 名称：FUN_000a5f90
// 地址：0xa5f90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1d81c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000a5f90(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iStack_24;

  uVar7 = 0;
  uVar8 = 0;
  iVar9 = param_2;
  if (*_DAT_0001db14 != '\0') {
    iVar9 = _DAT_0001db18;
  }
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    func_0x000272a4(iVar9 + uVar8,param_1[1],*(undefined2 *)(param_1 + 2));
    uVar8 = *(ushort *)(param_1 + 2) + uVar8 & 0xffff;
  }
  cVar1 = *_DAT_0001db14;
  if (cVar1 == '\0') {
    uVar7 = uVar8;
    if (1 < uVar8) {
      *(undefined2 *)(_DAT_0001db14 + 6) = *(undefined2 *)(iVar9 + uVar8 + -2);
    }
    goto LAB_0001d98c;
  }
  if (cVar1 == '\x01') {
    uVar10 = 0;
    if (uVar8 != 0) {
      do {
        sVar3 = *(short *)(iVar9 + uVar10);
        iVar4 = (int)sVar3;
        if ((uint)*(ushort *)(_DAT_0001db14 + 4) <= (uint)*(ushort *)(_DAT_0001db14 + 2)) {
          iVar5 = func_0x00027280((uint)*(ushort *)(_DAT_0001db14 + 4) << 0xf);
          iVar4 = iVar5 * *(short *)(_DAT_0001db14 + 6) + iVar4 * (0x8000 - iVar5);
          if (iVar4 < 0) {
            iVar4 = iVar4 - _DAT_0001db1c >> 0xf;
            iVar5 = _DAT_0001db24;
            if (iVar4 < _DAT_0001db24) goto LAB_0001d8b8;
          }
          else {
            iVar4 = iVar4 + _DAT_0001db1c >> 0xf;
            iVar5 = _DAT_0001db20;
            if (_DAT_0001db20 < iVar4) {
LAB_0001d8b8:
              iVar4 = iVar5;
            }
          }
        }
        *(short *)(param_2 + uVar7) = (short)iVar4;
        pcVar2 = _DAT_0001db14;
        uVar7 = uVar7 + 2 & 0xffff;
        if (*(short *)(_DAT_0001db14 + 4) == *(short *)(_DAT_0001db14 + 2)) {
          *(short *)(param_2 + uVar7) = sVar3;
          uVar7 = uVar7 + 2 & 0xffff;
        }
        *(short *)(pcVar2 + 6) = sVar3;
        uVar10 = uVar10 + 2 & 0xff;
        *(short *)(pcVar2 + 4) = *(short *)(pcVar2 + 4) + 1;
      } while (uVar10 < uVar8);
    }
    if (*(ushort *)(_DAT_0001db14 + 4) < *(ushort *)(_DAT_0001db14 + 2)) goto LAB_0001d98c;
  }
  else {
    if (cVar1 != '\x02') goto LAB_0001d98c;
    uVar10 = 0;
    if (uVar8 != 0) {
      do {
        uVar6 = (uint)*(ushort *)(_DAT_0001db14 + 4);
        if (uVar6 == 0) {
          sVar3 = *(short *)(iVar9 + uVar10);
          uVar10 = uVar10 + 2 & 0xff;
        }
        else {
          sVar3 = *(short *)(_DAT_0001db14 + 6);
        }
        iStack_24 = (int)sVar3;
        sVar3 = *(short *)(iVar9 + uVar10);
        if (uVar6 <= *(ushort *)(_DAT_0001db14 + 2)) {
          iVar4 = func_0x00027280(uVar6 << 0xf);
          iVar4 = iVar4 * sVar3 + iStack_24 * (0x8000 - iVar4);
          if (iVar4 < 0) {
            iVar5 = iVar4 - _DAT_0001db1c >> 0xf;
            iVar4 = _DAT_0001db24;
            if (iVar5 < _DAT_0001db24) goto LAB_0001d952;
          }
          else {
            iVar5 = iVar4 + _DAT_0001db1c >> 0xf;
            iVar4 = _DAT_0001db20;
            if (_DAT_0001db20 < iVar5) {
LAB_0001d952:
              iVar5 = iVar4;
            }
          }
          *(short *)(_DAT_0001db14 + 6) = sVar3;
          sVar3 = (short)iVar5;
        }
        *(short *)(param_2 + uVar7) = sVar3;
        uVar10 = uVar10 + 2 & 0xff;
        uVar7 = uVar7 + 2 & 0xffff;
        *(short *)(_DAT_0001db14 + 4) = *(short *)(_DAT_0001db14 + 4) + 1;
      } while (uVar10 < uVar8);
    }
    if (*(ushort *)(_DAT_0001db14 + 4) < *(ushort *)(_DAT_0001db14 + 2)) goto LAB_0001d98c;
  }
  pcVar2 = _DAT_0001db14;
  pcVar2[2] = '\0';
  pcVar2[3] = '\x10';
  pcVar2[4] = '\0';
  pcVar2[5] = '\0';
  *pcVar2 = '\0';
LAB_0001d98c:
  return uVar7 >> 1;
}
