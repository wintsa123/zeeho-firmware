// 功能：同步释放 file 引用：原子递减 f_count，归零时要求当前处于可睡眠上下文（否则 BUG）并直接调用 __fput
// 名称：__fput_sync
// 地址：0xc0493c08
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fput_sync(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_84 [128];

  piVar4 = (int *)(param_1 + 0x18);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar2 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar2);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  if (-1 < *(int *)(*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc) + 0xc) << 10) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0493c40);
    (*pcVar1)();
  }
  __fput();
  return;
}
