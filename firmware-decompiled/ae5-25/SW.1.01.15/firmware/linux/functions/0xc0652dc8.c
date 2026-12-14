// 功能：向 inet_offloads 数组注册指定协议号的报文分片卸载处理函数，已存在同协议项时记录告警。
// 名称：inet_add_offload
// 地址：0xc0652dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_add_offload(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_c0802468 + param_2 * 4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar2 = false;
    if (iVar4 == 0) {
      bVar1 = (bool)hasExclusiveAccess(piVar3);
      bVar2 = true;
      if (bVar1) {
        bVar2 = false;
        *piVar3 = param_1;
      }
    }
  } while (bVar2);
  return -(uint)(iVar4 != 0);
}
