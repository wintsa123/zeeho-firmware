// 功能：初始化路径 MTU 探测参数：按设备 MTU 与最小 MSS 设置探测菜单大小和搜索范围。
// 名称：tcp_mtup_init
// 地址：0xc0666550
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0666570) */
/* WARNING: Removing unreachable block (ram,0xc06665b8) */

void tcp_mtup_init(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2cc);
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(uint *)(param_1 + 0x2f4) = *(ushort *)(param_1 + 0x46a) + 0x14 + (uint)*(ushort *)(iVar2 + 0x18)
  ;
  iVar1 = (uint)*(ushort *)(param_1 + 0x360) + (uint)*(ushort *)(param_1 + 0x2da) +
          (uint)*(ushort *)(iVar2 + 0x18);
  if (((*(ushort *)(iVar2 + 0x1a) != 0) && (*(int *)(param_1 + 0xc4) != 0)) &&
     (*(int *)((*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc) + 0x2c) << 0x1c < 0)) {
    iVar1 = iVar1 + (uint)*(ushort *)(iVar2 + 0x1a);
  }
  *(int *)(param_1 + 0x2f8) = iVar1;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  return;
}
