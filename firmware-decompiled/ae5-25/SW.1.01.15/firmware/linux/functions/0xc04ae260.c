// 功能：功能未能确认；可见对 __fdget、down_read 的调用。
// 名称：sys_syncfs
// 地址：0xc04ae260
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_syncfs(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar1 = __fdget();
  uVar5 = uVar1 & 0xfffffffc;
  if (uVar5 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    iVar3 = *(int *)(*(int *)(uVar5 + 0xc) + 0x5c);
    iVar4 = iVar3 + 0x44;
    down_read(iVar4);
    uVar2 = sync_filesystem(iVar3);
    up_read(iVar4);
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar5);
      return uVar2;
    }
  }
  return uVar2;
}
