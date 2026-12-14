// 功能：QCA6574 补丁 0x1d554，仅处理长度 12 或 16 且分段位符合要求的消息，检查内层长度和通道信息，按条件重置 +0x94 起的记录。
// 名称：FUN_000dd1d0
// 地址：0xdd1d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1d554 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000dd1d0(int param_1,int param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  ushort uStack_28;
  short sStack_26;
  char cStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;

  if ((param_2 == 0) ||
     (((*(short *)(param_2 + 2) != 0xc && (*(short *)(param_2 + 2) != 0x10)) ||
      ((*(byte *)(param_2 + 1) & 0x3f) >> 4 == 1)))) {
    return;
  }
  func_0x00025938(&uStack_28,param_2 + 4,0x10);
  uVar3 = (uint)uStack_28;
  if (4 < uVar3 - 8) {
    return;
  }
  if (sStack_26 != 1) {
    return;
  }
  if (cStack_24 == '\x02') {
    if (uVar3 != 8) {
      return;
    }
    if (sStack_22 != 4) {
      return;
    }
    if (sStack_20 == 0x19) {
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
      *(short *)(param_1 + 0x9e) = sStack_1e;
      (*(code *)*_DAT_0001d73c)(*_DAT_0001d738);
      return;
    }
    goto LAB_0001d6ec;
  }
  if (_NMI == 3) {
    if (uVar3 != 0xc) {
      return;
    }
    if (sStack_22 != 8) {
      return;
    }
    if ((*(uint *)(param_1 + 0x8c) & 0x155) == 0) {
      return;
    }
    if (((sStack_1c != 0) || ((*(uint *)(param_1 + 0x8c) & 1) == 0)) ||
       ((*(uint *)(param_1 + 0x8c) & 0x3ffff) >> 0x11 == param_3)) goto LAB_0001d6ec;
    sVar1 = *(short *)(param_1 + 0x9e);
joined_r0x0001d67e:
    if (sVar1 != sStack_1e) goto LAB_0001d6ec;
  }
  else {
    if (_NMI != 7) goto LAB_0001d6ec;
    if (uVar3 != 8) {
      return;
    }
    if (sStack_22 != 4) {
      return;
    }
    if ((cStack_24 == '\a') && (param_3 == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (-1 < (int)(*(uint *)(param_1 + 0x8c) << 0xf)) goto LAB_0001d6ec;
    uVar3 = *(uint *)(param_1 + 0x8c) & 0x800;
    if (((uVar3 != 0) && (bVar2)) || (uVar3 == 0 && !bVar2)) {
      sVar1 = *(short *)(param_1 + 0x9e);
      goto joined_r0x0001d67e;
    }
    if (*(short *)(param_1 + 0x9e) != sStack_20) goto LAB_0001d6ec;
  }
  func_0x00025b54((undefined1 *)(param_1 + 0x94),10,0xff);
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined1 *)(param_1 + 0x95) = 0;
LAB_0001d6ec:
  func_0x00025b90(param_1,param_2,param_3);
  return;
}
