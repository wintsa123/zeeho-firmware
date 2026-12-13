// 功能：查找 vpid。
// 名称：find_vpid
// 地址：0xc042e0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void find_vpid(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;

  iVar1 = *(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x224);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + *(int *)(iVar1 + 4) * 0x10 + 0x20);
  }
  find_pid_ns(param_1,uVar2);
  return;
}
