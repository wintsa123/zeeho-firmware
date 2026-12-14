// 功能：QCA6125 补丁 0x2eb32，按配置字节低四位更新 0x40200898 的高字节，检查后续数据指针并按长度转交回调。
// 名称：FUN_000f41b2
// 地址：0xf41b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2eb32 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f41b2(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;

  func_0x0005598c();
  *(uint *)(_DAT_0002ee78 + 0x18) =
       *(uint *)(_DAT_0002ee78 + 0x18) & 0xff | (*(byte *)(_DAT_0002ee8c + 9) & 0xf) << 8;
  iVar2 = _DAT_0002ee94;
  iVar1 = _DAT_0002ee90;
  if (*(int *)(_DAT_0002ee90 + 4) != 0) {
    *(int *)(_DAT_0002ee94 + 0x20) = *(int *)(_DAT_0002ee90 + 4);
  }
  if (*(int *)(iVar1 + 8) != 0) {
    *(int *)(iVar2 + 0x24) = *(int *)(iVar1 + 8);
  }
  if (param_1 == 1) {
    if (*_DAT_0002ee98 == '\0') {
      (*(code *)*_DAT_0002ee9c)();
    }
  }
  else if (param_1 == 2) {
    if (*(char *)(_DAT_0002eea0 + 10) == -0x80) {
      uVar3 = 9;
    }
    else {
      uVar3 = 10;
    }
    *_DAT_0002eea4 = uVar3;
  }
  puVar4 = *(uint **)(_DAT_0002eea8 + 8);
  if (puVar4 != (uint *)0x0) {
    (*(code *)*_DAT_0002eeb0)(*puVar4 & 0xff,puVar4 + 1,_DAT_0002eeac);
  }
  return;
}
