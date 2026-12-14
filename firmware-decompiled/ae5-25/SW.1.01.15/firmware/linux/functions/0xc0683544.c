// 功能：GRO cell的NAPI poll：从每cpu队列取报文交napi_gro_receive，完成后napi_complete_done。
// 名称：gro_cell_poll
// 地址：0xc0683544
// 组件：Linux
// 反编译器：Ghidra 12.2

int gro_cell_poll(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (param_2 < 1) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      piVar2 = *(int **)(param_1 + -0x10);
      if ((piVar2 == (int *)(param_1 + -0x10)) || (piVar2 == (int *)0x0)) {
        napi_complete_done(param_1,iVar3);
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + -1;
      iVar4 = *piVar2;
      piVar1 = (int *)piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      *(int **)(iVar4 + 4) = piVar1;
      *piVar1 = iVar4;
      napi_gro_receive(param_1,piVar2);
    } while (param_2 != iVar3);
  }
  return iVar3;
}
