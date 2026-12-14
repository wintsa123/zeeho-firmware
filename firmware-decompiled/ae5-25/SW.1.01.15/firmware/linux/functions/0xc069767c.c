// 功能：GC 扫描子套接字：监听态遍历对端并收集；数据报直接 scan_inflight，随后扫描收集到的套接字链表。
// 名称：scan_children
// 地址：0xc069767c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scan_children(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piStack_28;
  int *piStack_24;

  piStack_24 = (int *)&piStack_28;
  piStack_28 = (int *)&piStack_28;
  if (*(char *)(param_1 + 0x12) == '\n') {
    piVar4 = *(int **)(param_1 + 0x7c);
    piVar3 = (int *)*piVar4;
    while (piVar4 != (int *)(param_1 + 0x7c)) {
      iVar2 = piVar4[4];
      piVar4 = (int *)(iVar2 + 0x1f0);
      if (piVar4 != *(int **)(iVar2 + 0x1f0)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06976ec);
        (*pcVar1)();
      }
      *(int ***)(iVar2 + 0x1f0) = &piStack_28;
      *(int **)(iVar2 + 500) = piStack_24;
      *piStack_24 = (int)piVar4;
      piStack_24 = piVar4;
      piVar4 = piVar3;
      piVar3 = (int *)*piVar3;
    }
    if (&piStack_28 != (int **)piStack_28) {
      do {
        piVar4 = piStack_28;
        scan_inflight(piStack_28 + -0x7c,param_2,param_3);
        iVar2 = *piVar4;
        piVar3 = (int *)piVar4[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        *piVar4 = (int)piVar4;
        piVar4[1] = (int)piVar4;
      } while (&piStack_28 != (int **)piStack_28);
      return;
    }
  }
  else {
    scan_inflight();
  }
  return;
}
