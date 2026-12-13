// 功能：功能未能确认；可见对 ip_defrag、ip_local_deliver_finish 的调用。
// 名称：ip_local_deliver
// 地址：0xc065339c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_local_deliver(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((*(ushort *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 6) & 0xff3f) == 0
      ) || (iVar2 = ip_defrag(&DAT_c082e2c8,param_1,0), iVar2 == 0)) {
    uVar1 = ip_local_deliver_finish(&DAT_c082e2c8,0,param_1);
    return uVar1;
  }
  return 0;
}
