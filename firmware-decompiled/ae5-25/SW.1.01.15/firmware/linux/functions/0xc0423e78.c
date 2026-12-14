// 功能：建立 ptrace 关系：把 tracer 加入被追踪者的 ptraced 链表，设置 tracer 相关指针，并增加 tracer cred 引用。
// 名称：__ptrace_link
// 地址：0xc0423e78
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ptrace_link(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1 + 0x214;
  if (iVar3 != *(int *)(param_1 + 0x214)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0423ebe);
    (*pcVar1)();
  }
  iVar4 = *(int *)(param_2 + 0x20c);
  HintPreloadData(param_3);
  *(int *)(iVar4 + 4) = iVar3;
  *(int *)(param_1 + 0x214) = iVar4;
  *(int *)(param_1 + 0x218) = param_2 + 0x20c;
  *(int *)(param_2 + 0x20c) = iVar3;
  *(int *)(param_1 + 500) = param_2;
  param_3[0x1c] = 0;
  do {
    ExclusiveAccess(param_3);
    bVar2 = (bool)hasExclusiveAccess(param_3);
  } while (!bVar2);
  *param_3 = *param_3 + 1;
  *(int **)(param_1 + 0x300) = param_3;
  return;
}
