// 功能：实现 CsrAmSrcAllocCfm：初始化、分配或创建对象并建立所需关联；调用 CsrAmGetBcValue、CsrAmIssueBccmdSetSource、CsrCmnListElementGetFirst、CsrAmIssueBccmdSetSink、CsrAmIssueBccmdConfigStream，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmSrcAllocCfm
// 地址：0x29a084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmSrcAllocCfm(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  short local_20;
  short local_1e;
  ushort local_1c;

  psVar4 = *(short **)(param_1 + 0xc);
  if (*psVar4 == 1) {
    uVar1 = CsrAmGetBcValue(*(undefined4 *)(param_1 + 8));
    iVar2 = *(int *)(param_1 + 0x1c);
    if (*(short *)(iVar2 + 0x18) == -1) {
      *(undefined2 *)(iVar2 + 0x18) = uVar1;
      if (*(char *)(*(int *)(param_1 + 0x1c) + 0xc) != '\0') {
        local_20 = psVar4[8];
        if (local_20 == -1) {
          local_20 = psVar4[2];
          psVar4[8] = local_20;
          local_1e = psVar4[3];
          psVar4[9] = local_1e;
          local_1c = psVar4[4] + 1U & 1;
          psVar4[10] = local_1c;
        }
        else {
          if (psVar4[9] == -1) {
            psVar4[9] = psVar4[3];
          }
          local_1e = psVar4[9];
          if (((psVar4[10] == -1) && (psVar4[10] = 0, psVar4[8] == psVar4[2])) && (psVar4[4] == 0))
          {
            psVar4[10] = 1;
          }
          local_1c = psVar4[10];
        }
        CsrAmIssueBccmdSetSource(local_20,local_1e,local_1c);
        return;
      }
    }
    else {
      *(undefined2 *)(iVar2 + 0x1a) = uVar1;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (*(byte *)(iVar2 + 0x28) == 0) {
      iVar2 = CsrCmnListElementGetFirst(param_1 + 0x44);
      *(int *)(param_1 + 0x40) = iVar2;
      CsrAmIssueBccmdSetSink
                (*(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 0xe),
                 *(undefined2 *)(iVar2 + 0x10));
      *(code **)(param_1 + 0x38) = CsrAmSinkAllocCfm;
    }
    else {
      iVar3 = *(byte *)(iVar2 + 0x28) + 0x1fffffff;
      uVar1 = *(undefined2 *)(iVar2 + 0x18);
      if ((char)psVar4[0xb] != '\0') {
        uVar1 = *(undefined2 *)(iVar2 + 0x1a);
      }
      CsrAmIssueBccmdConfigStream
                (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar3 * 8),
                 *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar3 * 8 + 4));
      *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
    }
  }
  return;
}
