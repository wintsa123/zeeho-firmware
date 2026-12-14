// 功能：从蓝牙自定义 MMU 内存池分配内存：按请求大小在空闲块链中查找合适块，必要时拆分块并更新使用统计，返回清零后的块数据区指针，失败时打印警告并返回 NULL。
// 名称：btMalloc
// 地址：0x41bec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * btMalloc(size_t param_1)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;

  puVar2 = DAT_00105f34;
  if ((DAT_00105f28 != '\0') && (uVar7 = param_1 + 3 >> 2, uVar7 - 1 < 0x7ffe)) {
    uVar7 = uVar7 + 1;
    if (uVar7 < 0x40) {
      for (puVar3 = (ushort *)&DAT_00105f38; DAT_00105f34 != puVar3;
          puVar3 = puVar3 + (uVar8 & 0x7fff) * 2) {
        uVar4 = puVar3[1];
        uVar8 = (uint)uVar4;
        if ((-1 < (short)uVar4) && (uVar7 <= uVar8)) {
          bVar1 = false;
          goto LAB_00041c58;
        }
      }
    }
    else {
      puVar3 = DAT_00105f34 + (uint)_DAT_00105f38 * -2;
      if (puVar3 != (ushort *)&DAT_00105f38) {
        do {
          if (DAT_00105f34 == puVar3) goto LAB_00041cd0;
          uVar4 = puVar3[1];
          uVar8 = (uint)uVar4;
          if ((-1 < (short)uVar4) && (uVar7 <= uVar8)) goto LAB_00041c56;
          puVar3 = puVar3 + (uint)*puVar3 * -2;
        } while (puVar3 != (ushort *)&DAT_00105f38);
      }
      puVar3 = (ushort *)&DAT_00105f38;
      if ((DAT_00105f34 != (ushort *)&DAT_00105f38) && (uVar8 = (uint)DAT_00105f3a, uVar7 <= uVar8))
      {
        uVar4 = DAT_00105f3a;
LAB_00041c56:
        bVar1 = true;
LAB_00041c58:
        if (-1 < (short)uVar4) {
          uVar5 = uVar8 - (uVar7 & 0xffff);
          uVar6 = uVar5 & 0xffff;
          if (uVar6 < 2) {
            puVar3[1] = ~((ushort)~(ushort)((uVar8 << 0x11) >> 0x10) >> 1);
          }
          else {
            uVar4 = (ushort)uVar5;
            if (bVar1) {
              puVar3[1] = uVar4;
              puVar3 = puVar3 + uVar6 * 2;
              puVar3[1] = ~((ushort)~(ushort)(uVar7 * 0x20000 >> 0x10) >> 1);
              *puVar3 = uVar4;
              puVar9 = puVar3;
              uVar6 = uVar7 & 0xffff;
            }
            else {
              puVar9 = puVar3 + uVar7 * 2;
              puVar3[1] = ~((ushort)~(ushort)(uVar7 * 0x20000 >> 0x10) >> 1);
              puVar3[uVar7 * 2] = (ushort)uVar7;
              puVar9[1] = uVar4;
            }
            uVar8 = uVar7;
            if (puVar9 + uVar6 * 2 == puVar2) {
              _DAT_00105f38 = (ushort)uVar6;
            }
            else {
              puVar9[uVar6 * 2] = (ushort)uVar6;
            }
          }
          DAT_00105f2c = DAT_00105f2c + uVar8;
          if (_DAT_00105f30 < DAT_00105f2c) {
            _DAT_00105f30 = DAT_00105f2c;
          }
          memset(puVar3 + 2,0,param_1);
          return puVar3 + 2;
        }
      }
    }
  }
LAB_00041cd0:
  bw_debug(0,"#########################################MMU    + %ld",param_1);
  bw_debug("[warning]\t","%d",3);
  return (ushort *)0x0;
}
