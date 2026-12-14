// 功能：QCA6125 补丁 0x4efc2，从 0x1aad4 申请记录，初始化类型 0x93 并清除两个字，构建消息后触发 0x20 事件。
// 名称：FUN_00114642
// 地址：0x114642
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4efc2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00114642(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;

  iVar6 = *_DAT_0004f09c;
  iStack_18 = iVar6;
  puVar3 = (undefined1 *)(*(code *)*_DAT_0004f0a4)(_DAT_0004f0a0,0);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x93;
    *(undefined4 *)(puVar3 + 8) = 0;
    *(undefined4 *)(puVar3 + 0xc) = 0;
    *(int *)(puVar3 + 4) = param_1;
    *(undefined4 *)(puVar3 + 0x10) = 0;
    puVar3[0xe] = 0xff;
    iVar4 = _DAT_0004f0b4;
    iVar2 = _DAT_0004f0ac;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      if (*(char *)(_DAT_0004f0b4 + 0x12) == '\x01') {
        if ((*_DAT_0004f0b8 & 1) == 0) {
          uStack_1c = *(undefined4 *)(*_DAT_0004f0a8 + 0xd8);
          uStack_20 = *(undefined4 *)(*_DAT_0004f0a8 + 0xd4);
        }
        else {
          func_0x000556ec(&uStack_20,_DAT_0004f0bc);
        }
        iVar5 = func_0x000555d8(_DAT_0004f0c0,&uStack_20,6);
        if (iVar5 != 0) {
          *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(iVar4 + 0xc);
          *(undefined2 *)(puVar3 + 10) = *(undefined2 *)(iVar4 + 0xe);
          *(undefined2 *)(puVar3 + 0xc) = *(undefined2 *)(iVar4 + 0x10);
        }
      }
      bVar1 = *(byte *)(iVar2 + 9);
    }
    else {
      iVar4 = (uint)*(byte *)(_DAT_0004f0b0 + 0x18) * 0xe8 + *_DAT_0004f0a8;
      if ((*(char *)(iVar4 + 0xe0) == '\x01') &&
         (iVar4 = func_0x000555d8(iVar4 + 0xda,iVar4 + 0xd4,6), iVar4 != 0)) {
        func_0x000556ec(puVar3 + 8,*(int *)(_DAT_0004f4c8 + 0x7c) + 6);
      }
      bVar1 = *(byte *)(iVar2 + 9);
    }
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      puVar3[0xe] = *(undefined1 *)(iVar2 + 0xb);
    }
    (*(code *)*_DAT_0004f4d0)(puVar3,_DAT_0004f4cc);
    (*(code *)*_DAT_0004f4d8)(*_DAT_0004f4d4,0x20);
  }
  if (iStack_18 != iVar6) {
    func_0x00055410();
  }
  return;
}
