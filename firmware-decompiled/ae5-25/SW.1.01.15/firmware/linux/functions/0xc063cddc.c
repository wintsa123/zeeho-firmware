// 功能：功能未能确认；可见对 dst_cache_per_cpu_dst_set 的调用。
// 名称：dst_cache_set_ip6
// 地址：0xc063cddc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_cache_set_ip6(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *param_1;
  if (iVar5 != 0) {
    if (*(int *)(param_2 + 0x90) << 1 < 0) {
      iVar3 = *(int *)(param_2 + 0x20);
    }
    else {
      iVar3 = param_2;
      if (((int)((uint)*(ushort *)(param_2 + 0x30) << 0x1b) < 0) &&
         (iVar3 = *(int *)(param_2 + 0x20), *(int *)(param_2 + 0x20) == 0)) {
        iVar3 = param_2;
      }
    }
    uVar1 = 0;
    if (*(int *)(iVar3 + 0x58) != 0) {
      uVar1 = *(undefined4 *)(*(int *)(iVar3 + 0x58) + 0x14);
    }
    dst_cache_per_cpu_dst_set(iVar5,param_2,uVar1,iVar3,param_4);
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar4 = param_3[3];
    *(undefined4 *)(iVar5 + 0xc) = *param_3;
    *(undefined4 *)(iVar5 + 0x10) = uVar1;
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
    *(undefined4 *)(iVar5 + 0x18) = uVar4;
  }
  return;
}
