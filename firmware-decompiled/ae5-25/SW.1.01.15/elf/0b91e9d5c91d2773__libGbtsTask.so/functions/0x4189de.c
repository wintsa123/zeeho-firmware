// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004189de
// 地址：0x4189de
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004189de(byte *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;

  local_1c = param_2 * 8;
  local_18 = local_1c + 0xc480000;
  if (*(char *)(local_1c + 0xc480004) == '\x03') {
    iVar6 = *(int *)(local_1c + 0x7c80000);
    local_28 = iVar6 + 0x1e0;
    if (*(char *)(iVar6 + 0x1e6) == '\x0e') {
      if (*(ushort *)(iVar6 + 0x276) == 0) {
        uVar3 = (ushort)*(byte *)(iVar6 + 0x2d6);
        if (*(byte *)(iVar6 + 0x2d6) == 0) {
          uVar3 = 1;
        }
        *(ushort *)(param_1 + (uint)*param_1 * 6) = uVar3;
      }
      else {
        uVar8 = (*(ushort *)(iVar6 + 0x276) & 0x1ff) >> 1;
        uVar5 = thunk_EXT_FUN_b403100a((uint)DAT_77fc000b * (uint)*(ushort *)(iVar6 + 0x26c),100);
        if (uVar5 < uVar8) {
          uVar8 = uVar5 & 0xff;
        }
        uVar7 = (undefined2)uVar8;
        if (uVar8 == 0) {
          uVar7 = 1;
        }
        *(undefined2 *)(param_1 + (uint)*param_1 * 6) = uVar7;
      }
      if (((1 < *(byte *)(iVar6 + 0x27d)) || (1 < *(byte *)(iVar6 + 0x27e))) &&
         (bVar1 = *param_1, *(ushort *)(param_1 + (uint)bVar1 * 6) < 3)) {
        (param_1 + (uint)bVar1 * 6)[0] = 3;
        (param_1 + (uint)bVar1 * 6)[1] = 0;
      }
      iVar4 = (*_DAT_02730001)(*(undefined4 *)(iVar6 + 0x164),_DAT_4b980005);
      if (iVar4 == 0) {
        *(short *)(param_1 + (uint)*param_1 * 6) = *(short *)(param_1 + (uint)*param_1 * 6) + 1;
      }
      *(char *)(iVar6 + 0x216) = (char)*(undefined2 *)(param_1 + (uint)*param_1 * 6);
      *(char *)(iVar6 + 0x217) = (char)*(undefined2 *)(iVar6 + 0x276);
      _DAT_80050001 = (uint)*(byte *)(local_28 + 0x12);
      _DAT_80050005 = *(undefined4 *)(iVar6 + 0xf8);
      _DAT_80050009 = (uint)*(ushort *)(param_1 + (uint)*param_1 * 6 + -4);
      local_20 = 0;
      local_24 = 0x80170000;
      local_28 = 0xc;
      (*_DAT_475c0001)(0x80170000,1,0,&DAT_9ca8e023);
    }
    else if ((((~DAT_77fc0010 & 0x82) == 0) && (_DAT_39200074 == iVar6)) &&
            (*(short *)(iVar6 + 0x26c) != 0)) {
      iVar4 = (*_DAT_ffff0001)();
      local_28 = *(uint *)(iVar6 + 0xf8);
      local_24 = (uint)local_24._2_2_ << 0x10;
      if ((iVar4 - local_28 & 0xfffffff) < 0xe3c0800) {
        uVar3 = *(ushort *)(iVar6 + 0x26c);
        iVar4 = thunk_EXT_FUN_b403100a(iVar4 - local_28 & 0xfffffff,(uint)uVar3);
        local_28 = local_28 + iVar4 * (uint)uVar3 & 0xfffffff;
      }
      (*_DAT_0e3c07ff)(&local_28,*(int *)(iVar6 + 0x164) + 0x14);
      (*_DAT_0e380001)(&local_28,_DAT_4b980005 + 0x14);
      *(undefined2 *)(param_1 + (uint)*param_1 * 6 + 4) = *(undefined2 *)(iVar6 + 0x26c);
      uVar5 = (*_DAT_5b000000)(local_28,(*(ushort *)(iVar6 + 0x26c) & 0x7fff) << 1);
      *(short *)(param_1 + (uint)*param_1 * 6 + 2) = (short)((uVar5 & 0x1ffff) >> 1);
      bVar1 = *param_1;
      (param_1 + (uint)bVar1 * 6 + 6)[0] = 1;
      (param_1 + (uint)bVar1 * 6 + 6)[1] = 0;
      *param_1 = *param_1 + 1;
    }
  }
  if (((*param_1 != 0) && (*(char *)(local_18 + 4) == '\x02')) &&
     (*(int *)(*(int *)(&DAT_0c480001 + local_1c) + 8) != 0)) {
    iVar6 = *(int *)(*(int *)(*(int *)(&DAT_0c480001 + local_1c) + 0x14) + 0x300);
    uVar5 = (uint)(byte)(*param_1 - 1);
    if (iVar6 << 5 < 0) {
      *(short *)(param_1 + uVar5 * 6 + 6) = *(short *)(param_1 + uVar5 * 6 + 6) + 1;
    }
    else if (iVar6 << 4 < 0) {
      sVar2 = *(short *)(param_1 + uVar5 * 6 + 2);
      if (sVar2 == 0) {
        sVar2 = *(short *)(param_1 + uVar5 * 6 + 4);
      }
      *(short *)(param_1 + uVar5 * 6 + 2) = sVar2 + -1;
      return;
    }
  }
  return;
}
