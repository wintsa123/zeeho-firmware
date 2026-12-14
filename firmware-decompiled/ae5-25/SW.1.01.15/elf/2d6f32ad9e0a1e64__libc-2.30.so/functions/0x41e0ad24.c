// 功能：实现 iswxdigit：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：iswxdigit
// 地址：0x41e0ad24
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int iswxdigit(wint_t __wc)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__wc & 0xffffff80) == 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *(ushort *)(*(int *)((undefined *)0x14 + iVar2) + __wc * 2) & 0x1000;
  }
  puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar4 = *(uint **)(*(int *)*puVar3 + (*(int *)(*(int *)*puVar3 + 0x68) + 4U & 0xffff) * 4 + 0x24)
  ;
  uVar5 = __wc >> (*puVar4 & 0xff);
  if (uVar5 < puVar4[1]) {
    uVar1 = 0;
    if ((puVar4[uVar5 + 5] != 0) &&
       (iVar2 = *(int *)((int)puVar4 +
                        puVar4[uVar5 + 5] + (__wc >> (puVar4[2] & 0xff) & puVar4[3]) * 4), uVar1 = 0
       , iVar2 != 0)) {
      uVar1 = *(uint *)((int)puVar4 + iVar2 + (puVar4[4] & __wc >> 5) * 4) >> (__wc & 0x1f) & 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
