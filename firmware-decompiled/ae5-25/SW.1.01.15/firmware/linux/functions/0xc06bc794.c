// 功能：IPv6 xfrm传输模式封装：移动IPv6首部与L4数据，更新next header与载荷长度。
// 名称：xfrm6_transport_output
// 地址：0xc06bc794
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t xfrm6_transport_output(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  size_t __n;
  uint uVar6;
  int iVar7;
  short asStack_1c [4];

  iVar7 = *(int *)(param_2 + 0xa4);
  uVar2 = *(ushort *)(param_2 + 0x98);
  __n = (**(code **)(*(int *)(param_1 + 0x1e0) + 0x20))(param_1,param_2,asStack_1c);
  if (-1 < (int)__n) {
    sVar5 = (short)*(int *)(param_2 + 0xa8);
    sVar3 = sVar5 - (short)*(int *)(param_2 + 0xa4);
    uVar6 = *(int *)(param_2 + 0x54) - __n;
    *(short *)(param_2 + 0x9a) =
         sVar3 + ((asStack_1c[0] - (short)*(undefined4 *)(param_1 + 0xac)) - sVar5);
    uVar4 = sVar3 - (short)*(undefined4 *)(param_1 + 0xac);
    *(uint *)(param_2 + 0x54) = uVar6;
    *(ushort *)(param_2 + 0x98) = uVar4;
    *(ushort *)(param_2 + 0x96) = uVar4 + (short)__n;
    if (uVar6 < *(uint *)(param_2 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06bc808);
      (*pcVar1)();
    }
    *(size_t *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) + __n;
    memmove((void *)(*(int *)(param_2 + 0xa4) + (uint)uVar4),(void *)(iVar7 + (uint)uVar2),__n);
    __n = 0;
  }
  return __n;
}
