// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e1e0e
// 地址：0x3e1e0e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e1e0e(int param_1,int param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  ushort local_28;
  short local_26;
  char local_24;
  short local_22;
  short local_20;
  short local_1e;
  short local_1c;

  if ((param_2 == 0) ||
     (((*(short *)(param_2 + 2) != 0xc && (*(short *)(param_2 + 2) != 0x10)) ||
      ((*(byte *)(param_2 + 1) & 0x3f) >> 4 == 1)))) {
    return;
  }
  thunk_EXT_FUN_b4031008(&local_28,param_2 + 4,0x10);
  uVar3 = (uint)local_28;
  if (4 < uVar3 - 8) {
    return;
  }
  if (local_26 != 1) {
    return;
  }
  if (local_24 == '\x02') {
    if (uVar3 != 8) {
      return;
    }
    if (local_22 != 4) {
      return;
    }
    if (local_20 == 0x19) {
      uVar3 = *(uint *)(param_1 + 0x8c);
      if ((int)(uVar3 << 0xf) < 0) {
        return;
      }
      if (((uVar3 & 1) != 0) && ((uVar3 & 0x3ffff) >> 0x11 != param_3)) {
        return;
      }
      *(uint *)(param_1 + 0x8c) = uVar3 | 1;
      if (param_3 == 0) {
        uVar3 = uVar3 & 0xfffdffff | 1;
      }
      else {
        uVar3 = uVar3 | 0x20001;
      }
      *(uint *)(param_1 + 0x8c) = uVar3;
      *(short *)(param_1 + 0x9e) = local_1e;
      (*_DAT_d43b0001)(DAT_05810052);
      return;
    }
    goto LAB_003e1fa6;
  }
  if (sRam00000008 == 3) {
    if (uVar3 != 0xc) {
      return;
    }
    if (local_22 != 8) {
      return;
    }
    if ((*(uint *)(param_1 + 0x8c) & 0x155) == 0) {
      return;
    }
    if (((local_1c != 0) || ((*(uint *)(param_1 + 0x8c) & 1) == 0)) ||
       ((*(uint *)(param_1 + 0x8c) & 0x3ffff) >> 0x11 == param_3)) goto LAB_003e1fa6;
    sVar1 = *(short *)(param_1 + 0x9e);
joined_r0x003e1f38:
    if (sVar1 != local_1e) goto LAB_003e1fa6;
  }
  else {
    if (sRam00000008 != 7) goto LAB_003e1fa6;
    if (uVar3 != 8) {
      return;
    }
    if (local_22 != 4) {
      return;
    }
    if ((local_24 == '\a') && (param_3 == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (-1 < (int)(*(uint *)(param_1 + 0x8c) << 0xf)) goto LAB_003e1fa6;
    uVar3 = *(uint *)(param_1 + 0x8c) & 0x800;
    if (((uVar3 != 0) && (bVar2)) || (uVar3 == 0 && !bVar2)) {
      sVar1 = *(short *)(param_1 + 0x9e);
      goto joined_r0x003e1f38;
    }
    if (*(short *)(param_1 + 0x9e) != local_20) goto LAB_003e1fa6;
  }
  thunk_EXT_FUN_b4031008((undefined1 *)(param_1 + 0x94),10,0xff);
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
LAB_003e1fa6:
  thunk_EXT_FUN_b4031004(param_1,param_2,param_3);
  return;
}
