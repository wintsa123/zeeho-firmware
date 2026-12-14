// 功能：判断 TIME_WAIT 套接字复用：检查 twsk 的 reuse/timestamp 标志与当前时间戳条件，满足时允许绑定并记录相关信息，返回布尔结果。
// 名称：tcp_twsk_unique
// 地址：0xc066c470
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066c48e) */

undefined4 tcp_twsk_unique(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  if ((*(int *)(param_2 + 0xa8) == 0) || (param_3 != 0)) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x68) + 0x10001;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  *(int *)(param_1 + 0x4bc) = iVar2;
  piVar3 = (int *)(param_2 + 100);
  HintPreloadData(piVar3);
  *(undefined4 *)(param_1 + 0x458) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0x454) = *(undefined4 *)(param_2 + 0xa8);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  return 1;
}
