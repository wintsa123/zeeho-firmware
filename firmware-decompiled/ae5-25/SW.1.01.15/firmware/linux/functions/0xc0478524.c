// 功能：功能未能确认。
// 名称：vmacache_update
// 地址：0xc0478524
// 组件：Linux
// 反编译器：Ghidra 12.2

void vmacache_update(uint param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_84 [128];

  iVar1 = *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  if (*(int *)(param_2 + 0x20) != *(int *)(iVar1 + 0x178)) {
    return;
  }
  if (-1 < *(int *)(iVar1 + 0xc) << 10) {
    *(int *)(iVar1 + (((param_1 & 0x3fff) >> 0xc) + 0x62) * 4) = param_2;
  }
  return;
}
