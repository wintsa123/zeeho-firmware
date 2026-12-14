// 功能：实现 DI_IF_GetDiDataStructure：查询、读取或获取所需数据；调用 memset、IPC_FunctionCall、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DI_IF_GetDiDataStructure
// 地址：0x13962
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DI_IF_GetDiDataStructure(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_4c4;
  int local_4c0;
  undefined1 auStack_4bc [108];
  undefined4 local_450 [4];
  undefined4 auStack_440 [267];

  memset(&local_4c4,0,0x4ac);
  local_4c4 = 0x1012;
  iVar1 = IPC_FunctionCall(0x15,&local_4c4,0x4ac);
  if (iVar1 < 0) {
    local_4c0 = -0x3b;
  }
  else if (local_4c0 == 0) {
    puVar3 = *(undefined4 **)((int)param_1 + 0x54);
    uVar4 = *(undefined4 *)((int)param_1 + 0x58);
    memcpy(param_1,auStack_4bc,0x6c);
    *(undefined4 **)((int)param_1 + 0x54) = puVar3;
    *(undefined4 *)((int)param_1 + 0x58) = uVar4;
    puVar5 = local_450;
    do {
      uVar4 = *puVar5;
      uVar2 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar3 = uVar4;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    } while (puVar5 != auStack_440);
    memcpy(*(void **)((int)param_1 + 0x58),auStack_440,0x428);
  }
  return local_4c0;
}
