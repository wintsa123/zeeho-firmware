// 功能：记录 exec 参数字符串总大小：把新旧 arg_pages 差值累加到当前进程 signal_struct 的 arg 统计，并更新 mm 记录
// 名称：acct_arg_size
// 地址：0xc0495b74
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_arg_size(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_84 [128];

  iVar3 = param_2 - *(int *)(param_1 + 0x84);
  iVar2 = *(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0x178);
  if (iVar2 != 0 && iVar3 != 0) {
    piVar4 = (int *)(iVar2 + 0x148);
    *(int *)(param_1 + 0x84) = param_2;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + iVar3;
  }
  return;
}
