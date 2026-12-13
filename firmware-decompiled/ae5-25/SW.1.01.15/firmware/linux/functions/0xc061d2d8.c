// 功能：功能未能确认；可见对 dst_release、HintPreloadData 的调用。
// 名称：skb_scrub_packet
// 地址：0xc061d2d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_scrub_packet(int param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  uVar3 = *(uint *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xf0;
  if (uVar3 != 0) {
    if (-1 < (int)(uVar3 << 0x1f)) {
      dst_release(uVar3 & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  piVar4 = *(int **)(param_1 + 0x50);
  if (piVar4 != (int *)0x0) {
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar2 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar2);
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __secpath_destroy();
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (param_2 != 0) {
    if (*(code **)(param_1 + 0x4c) == (code *)0x0) {
      if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc061d344);
        (*pcVar1)();
      }
    }
    else {
      (**(code **)(param_1 + 0x4c))(param_1);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}
