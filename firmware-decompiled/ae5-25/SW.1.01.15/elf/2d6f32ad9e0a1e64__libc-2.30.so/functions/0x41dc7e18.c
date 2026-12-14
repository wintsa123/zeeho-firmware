// 功能：实现 malloc_usable_size：初始化、分配或创建对象并建立所需关联；调用 FUN_41dc3c40，操作全局量 DAT_41e62e9c、DAT_41e62e80，根据条件分支处理，包含循环遍历。
// 名称：malloc_usable_size
// 地址：0x41dc7e18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int malloc_usable_size(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (param_1 != 0) {
    uVar5 = param_1 - 8;
    if (DAT_41e62e9c == 1) {
      uVar3 = (uVar5 >> 0xb ^ uVar5 >> 3) & 0xff;
      if (uVar3 == 1) {
        uVar3 = 2;
      }
      if ((*(uint *)(param_1 + -4) & 2) == 0) {
        iVar6 = 4;
      }
      else {
        iVar6 = 0;
      }
      uVar4 = ((*(uint *)(param_1 + -4) & 0xfffffff8) - 1) + iVar6;
      bVar1 = *(byte *)(uVar5 + uVar4);
      while( true ) {
        uVar2 = (uint)bVar1;
        if (uVar2 == uVar3) {
          return uVar4 - 8;
        }
        if ((uVar2 == 0) || (uVar4 < uVar2 + 8)) break;
        uVar4 = uVar4 - uVar2;
        bVar1 = *(byte *)(uVar5 + uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_41dc3c40(0x41e45824);
    }
    uVar3 = *(uint *)(param_1 + -4);
    if ((int)(uVar3 << 0x1e) < 0) {
      if ((uVar5 < DAT_41e62e80) || (DAT_41e62e84 <= uVar5)) {
        return (uVar3 & 0xfffffff8) - 8;
      }
      return (uVar3 & 0xfffffff8) - 4;
    }
    if ((*(uint *)(uVar5 + (uVar3 & 0xfffffff8) + 4) & 1) != 0) {
      return (uVar3 & 0xfffffff8) - 4;
    }
  }
  return 0;
}
