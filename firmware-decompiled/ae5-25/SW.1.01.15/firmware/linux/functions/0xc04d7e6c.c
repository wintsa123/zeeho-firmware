// 功能：功能未能确认；可见对 fat_get_short_entry、__brelse 的调用。
// 名称：fat_subdirs
// 地址：0xc04d7e6c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_subdirs(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  int aiStack_1c [4];

  iVar2 = 0;
  iStack_20 = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[2] = 0;
  while (iVar1 = fat_get_short_entry(param_1,aiStack_1c + 1,&iStack_20,aiStack_1c), -1 < iVar1) {
    if ((int)((uint)*(byte *)(aiStack_1c[0] + 0xb) << 0x1b) < 0) {
      iVar2 = iVar2 + 1;
    }
  }
  if (iStack_20 != 0) {
    __brelse();
  }
  return iVar2;
}
