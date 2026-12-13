// 功能：功能未能确认；可见对 first_online_pgdat、next_online_pgdat 的调用。
// 名称：frag_start
// 地址：0xc04748bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void frag_start(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar1 = first_online_pgdat();
  while (iVar1 != 0 && (iVar2 != 0 || iVar3 != 0)) {
    bVar4 = iVar2 != 0;
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -1 + (uint)bVar4;
    iVar1 = next_online_pgdat();
  }
  return;
}
