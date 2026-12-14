// 功能：QCA6125 补丁 0x36f66，取当前 0xe8 字节记录，依据消息类型与状态解析输入，将字段写入 +0x48、+0x4c 等位置并转交回调。
// 名称：FUN_000fc5e6
// 地址：0xfc5e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x36f66 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000fc5e6(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uStack_28;

  uStack_28 = 0x800;
  iVar7 = 0;
  iVar5 = (*(code *)*_DAT_000372fc)(0);
  piVar3 = _DAT_000372ec;
  if (iVar5 != 0) {
    return iVar5;
  }
  if (param_2 != 0) {
    iVar7 = 6;
  }
  iVar5 = *(char *)(_DAT_00037300 + 1) * 0xe8;
  if ((int)((uint)*(byte *)(iVar5 + *_DAT_000372ec + 0x44) << 0x18) < 0) {
    return 0xc;
  }
  bVar1 = *(byte *)(param_1 + 7);
  iVar6 = 0;
  if (10 < bVar1) {
    iVar6 = 0x12;
  }
  if (bVar1 == 1) {
    if (*(byte *)(param_1 + iVar7 + 9) < 2) goto LAB_00036ffc;
  }
  else {
    uStack_28 = *(ushort *)(param_1 + 5);
    if (((_DAT_00037304 <= *(ushort *)(param_1 + 3) - 0x20) || (uStack_28 < 0x20)) ||
       (0x4000 < uStack_28)) {
      iVar6 = 0x12;
    }
    if ((uint)*(ushort *)(param_1 + 3) <= (uint)uStack_28) goto LAB_00036ffc;
  }
  iVar6 = 0x12;
LAB_00036ffc:
  if (3 < *(byte *)(param_1 + 8)) {
    iVar6 = 0x12;
  }
  iVar7 = param_1 + iVar7;
  if ((*(byte *)(iVar7 + 0x10) & 7) == 0) {
    iVar6 = 0x12;
  }
  else if (iVar6 == 0) {
    *(byte *)(iVar5 + *_DAT_000372ec + 0x45) = bVar1;
    cVar2 = *(char *)(param_1 + 8);
    *(char *)(iVar5 + *piVar3 + 0xcc) = cVar2;
    if ((param_2 != 0) && (cVar2 == '\x01')) {
      func_0x000556ec(iVar5 + *piVar3 + 0xd4,param_1 + 9);
    }
    piVar3 = _DAT_000372ec;
    *(undefined1 *)(iVar5 + *_DAT_000372ec + 0xcd) = *(undefined1 *)(iVar7 + 9);
    func_0x000556ec(iVar5 + *piVar3 + 0xce,iVar7 + 10);
    puVar4 = _DAT_00037308;
    *(ushort *)(iVar5 + *piVar3 + 0x42) = uStack_28;
    *(undefined1 *)(iVar5 + *piVar3 + 0x4c) = *(undefined1 *)(iVar7 + 0x11);
    *(byte *)(iVar5 + *piVar3 + 0x48) = *(byte *)(iVar7 + 0x10) & 7;
    (*(code *)*puVar4)(iVar5 + *piVar3 + 0x49);
  }
  return iVar6;
}
