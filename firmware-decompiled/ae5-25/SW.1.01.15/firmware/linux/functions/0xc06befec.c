// 功能：注销IPv6 offload处理器：清空inet6_offloads[proto]并synchronize_net。
// 名称：inet6_del_offload
// 地址：0xc06befec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_del_offload(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;

  piVar3 = (int *)(&DAT_c0803648 + param_2 * 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar4 = false;
    if (iVar5 == param_1) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      bVar4 = true;
      if (bVar1) {
        bVar4 = false;
        *piVar3 = 0;
      }
    }
  } while (bVar4);
  synchronize_net();
  uVar2 = 0;
  if (param_1 != iVar5) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
