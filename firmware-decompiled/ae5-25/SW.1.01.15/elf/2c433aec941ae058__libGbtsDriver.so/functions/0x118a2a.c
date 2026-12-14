// 功能：QCA6125 补丁 0x533aa，检查第二参数及关联对象的表号和指针一致性，按条件发送 40 字节的 0x600 报告及 0x20000 事件。
// 名称：FUN_00118a2a
// 地址：0x118a2a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x533aa 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00118a2a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (((((param_2 == 0) || (iVar1 = *(int *)(param_2 + 0x164), iVar1 == 0)) ||
       (4 < *(byte *)(iVar1 + 0x1c))) ||
      (iVar1 != *(int *)(_DAT_00053424 + (uint)*(byte *)(iVar1 + 0x1c) * 4))) ||
     (((*(char *)(iVar1 + 0xde) == '\0' && (*(char *)(iVar1 + 0xdf) == '\0')) &&
      (*(char *)(iVar1 + 0xe0) != '\x01')))) {
    (*(code *)*_DAT_00053858)(0,0x498,1,0x85);
    func_0x000553f8();
    return;
  }
  if (*(char *)(param_2 + 0x2b5) == '\0') {
    iVar3 = _DAT_00053870;
    iVar1 = _DAT_0005386c;
  }
  else {
    iVar3 = _DAT_00053860;
    iVar1 = _DAT_0005385c;
  }
  uStack_40 = (*(code *)*_DAT_00053864)();
  uStack_30 = CONCAT22(uStack_30._2_2_,(ushort)*(byte *)(param_2 + 0x1f2));
  if (((*(byte *)(param_2 + 0x2b6) & 1) == 0) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0x2b6) << 0x1e))) {
    if (param_1 == 0) {
      return;
    }
    uStack_30 = (uint)(ushort)*(byte *)(param_2 + 0x1f2);
    func_0x00055434(&uStack_3c,(*(ushort *)(_DAT_00053874 + 0x1e) + 3 & 0xfffffffc) + param_1,0xc);
  }
  else {
    iVar2 = (*(code *)*_DAT_00053868)(param_2);
    uStack_3c = iVar2 + *(int *)(*(int *)(param_2 + 0x164) + 0x14) & 0xfffffff;
    uStack_38 = *(undefined4 *)(iVar3 + 0x40);
    uStack_34 = *(undefined4 *)(iVar3 + 0x44);
    uStack_30 = CONCAT22((short)*(undefined4 *)(iVar1 + 0xc),(undefined2)uStack_30);
  }
  iStack_2c = *(int *)(param_2 + 0x208);
  uStack_28 = *(undefined4 *)(param_2 + 0x20c);
  uStack_24 = *(undefined4 *)(param_2 + 0x210);
  uStack_20 = *(undefined4 *)(param_2 + 0x214);
  uStack_1c = *(undefined4 *)(param_2 + 0x218);
  FUN_000ec48a(uStack_30 & 0xff,iStack_2c - uStack_3c & 0xfffffff,uStack_40);
  (*(code *)*_DAT_00053878)(0x600,1,0,&uStack_40,0x28);
  (*(code *)*_DAT_00053880)(*_DAT_0005387c,0x20000);
  return;
}
