// 功能：sysvipc proc ulong 参数处理：权限检查后调用 proc_doulongvec_minmax 读写 IPC 参数。
// 名称：proc_ipc_doulongvec_minmax
// 地址：0xc04ff19c
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_ipc_doulongvec_minmax
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 auStack_50 [3];
  int aiStack_44 [9];

  piVar4 = param_1;
  piVar6 = aiStack_44;
  do {
    piVar5 = piVar4 + 4;
    iVar1 = piVar4[1];
    iVar2 = piVar4[2];
    piVar7 = piVar6 + 4;
    iVar3 = piVar4[3];
    *piVar6 = *piVar4;
    piVar6[1] = iVar1;
    piVar6[2] = iVar2;
    piVar6[3] = iVar3;
    piVar4 = piVar5;
    piVar6 = piVar7;
  } while (piVar5 != param_1 + 8);
  iVar1 = param_1[1];
  iVar2 = *(int *)(((uint)auStack_50 & 0xffffe000) + 0xc);
  *piVar7 = *piVar5;
  auStack_50[0] = param_5;
  aiStack_44[1] = *(int *)(*(int *)(iVar2 + 0x334) + 8) + iVar1 + 0x3f7e5ae4;
  proc_doulongvec_minmax(aiStack_44,param_2,param_3,param_4);
  return;
}
