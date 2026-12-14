// 功能：为套接字分配默认拥塞控制算法：取默认 ca 并引用模块，清零 icsk_ca_priv 后记录 ops 与 key。
// 名称：tcp_assign_congestion_control
// 地址：0xc066e6a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_assign_congestion_control(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar3 = DAT_c0830188;
  if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
    do {
      iVar1 = try_module_get(puVar3[0x15]);
      if (iVar1 != 0) {
        *(undefined4 **)(param_1 + 0x2c8) = puVar3;
        break;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0830188);
  }
  __memzero(param_1 + 0x308,0x58);
  uVar2 = 1 << *(sbyte *)(param_1 + 0x12);
  if ((puVar3[3] & 2) == 0) {
    *(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) & 0xfc;
    if (((uVar2 & 0xffffefbf) != 0) && (iVar1 = *(int *)(param_1 + 0x1c8), iVar1 != 0)) {
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
        iVar1 = 0;
      }
      *(byte *)(iVar1 + 0x41) = *(byte *)(iVar1 + 0x41) & 0xfc;
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) | 2;
    if (((uVar2 & 0xffffefbf) != 0) && (iVar1 = *(int *)(param_1 + 0x1c8), iVar1 != 0)) {
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
        iVar1 = 0;
      }
      *(byte *)(iVar1 + 0x41) = *(byte *)(iVar1 + 0x41) | 2;
    }
  }
  return;
}
