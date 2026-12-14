// 功能：提取xfrm4输出信息：从内层IP头提取tos/ttl/分片信息，必要时发送ICMP错误并xfrm_local_error。
// 名称：xfrm4_extract_output
// 地址：0xc0689520
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_extract_output(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
  if ((*(ushort *)(param_2 + 0x2c) & 2) == 0) {
    if (((int)((uint)*(ushort *)(iVar3 + 6) << 0x19) < 0) &&
       (-1 < (int)((uint)*(byte *)(param_2 + 100) << 0x1c))) {
      uVar1 = (**(code **)(*(int *)((*(uint *)(param_2 + 0x48) & 0xfffffffe) + 0x10) + 0x14))();
      if (uVar1 < *(uint *)(param_2 + 0x54)) {
        *(undefined2 *)(param_2 + 0x94) = 8;
        if (*(int *)(param_2 + 0x10) == 0) {
          __icmp_send(param_2,3,4,
                      uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                      uVar1 >> 0x18,param_2 + 0x1c);
        }
        else {
          xfrm_local_error(param_2,uVar1);
        }
        return 0xffffffa6;
      }
      iVar3 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
    }
  }
  *(undefined1 *)(param_2 + 0x3b) = *(undefined1 *)(iVar3 + 9);
  uVar2 = xfrm4_extract_header(param_2);
  return uVar2;
}
