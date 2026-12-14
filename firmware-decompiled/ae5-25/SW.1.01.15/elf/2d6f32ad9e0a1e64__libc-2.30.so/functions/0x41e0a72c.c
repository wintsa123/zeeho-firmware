// 功能：实现 iswalnum：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：iswalnum
// 地址：0x41e0a72c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iswalnum(wint_t __wc)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__wc & 0xffffff80) == 0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *(ushort *)(*(int *)((undefined *)0x14 + iVar4) + __wc * 2) & 8;
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(uint **)(*(int *)*puVar1 + (*(int *)(*(int *)*puVar1 + 0x68) + 0xbU & 0xffff) * 4 +
                     0x24);
  uVar3 = __wc >> (*puVar2 & 0xff);
  if ((puVar2[1] <= uVar3) || (puVar2[uVar3 + 5] == 0)) {
    return 0;
  }
  iVar4 = *(int *)((int)puVar2 + puVar2[uVar3 + 5] + (__wc >> (puVar2[2] & 0xff) & puVar2[3]) * 4);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)((int)puVar2 + iVar4 + (puVar2[4] & __wc >> 5) * 4) >> (__wc & 0x1f) & 1;
  }
  return uVar3;
}
