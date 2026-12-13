// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：inode_get_bytes
// 地址：0xc0495674
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 inode_get_bytes(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x58) * 0x200;
  return CONCAT44((*(int *)(param_1 + 0x5c) << 9 | *(uint *)(param_1 + 0x58) >> 0x17) +
                  (uint)CARRY4(uVar1,(uint)*(ushort *)(param_1 + 0x50)),
                  uVar1 + *(ushort *)(param_1 + 0x50));
}
