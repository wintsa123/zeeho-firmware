// 功能：bcm4335C0 补丁 0xd1046，按位图和对象 +0xcd 的索引从字节表选择参数，用 +0xb4 的比较结果作调整，最后交给 0x3eeda。
// 名称：FUN_000a891e
// 地址：0xa891e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd1046。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a891e(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;

  piVar1 = _DAT_000d1190;
  iVar2 = *_DAT_000d1190;
  uVar3 = (uint)*(byte *)(iVar2 + 0xcd);
  if (((_DAT_000d1190[1] & *_DAT_000d1180) == 0) ||
     ((uVar3 == 0 &&
      (((uVar4 = 1 << *(sbyte *)(iVar2 + 0xa0), (uVar4 & *_DAT_000d118c) == 0 ||
        (-1 < (int)((uint)*(byte *)(iVar2 + 0x8c) << 0x18))) &&
       ((uVar4 & (*_DAT_000d1184 | *_DAT_000d119c)) == 0)))))) {
    bVar5 = *(byte *)(_DAT_000d1198 + 1);
  }
  else {
    bVar5 = *(byte *)(_DAT_000d1198 + 2);
  }
  if ((uVar3 != 0) && (bVar5 < *(byte *)(_DAT_000d1198 + uVar3))) {
    bVar5 = *(byte *)(_DAT_000d1198 + uVar3);
  }
  if (*_DAT_000d11a0 << 0x1c < 0) {
    bVar5 = *(byte *)(_DAT_000d1198 + 3);
  }
  if (*(int *)(iVar2 + 0xb4) != -1) {
    uVar3 = func_0x00005618(*(undefined1 *)(iVar2 + 0xe));
    iVar2 = func_0x0000555a(uVar3 >> 1,*(undefined4 *)(*piVar1 + 0xb4));
    if (iVar2 < 0) {
      if (bVar5 < *_DAT_000d11a4) {
        bVar5 = *_DAT_000d11a4;
      }
    }
    else {
      *(undefined4 *)(*piVar1 + 0xb4) = 0xffffffff;
    }
  }
  if (((*_DAT_000d11a8 == '\0') && (bVar5 == 0x42)) &&
     (iVar2 = func_0x00010450(*(undefined1 *)(*piVar1 + 0xa0)), iVar2 != 0)) {
    bVar5 = 0xf;
  }
  func_0x0003eeda(*piVar1,bVar5);
  *(undefined1 *)((int)piVar1 + 0x2b) = *_DAT_000d11ac;
  return;
}
