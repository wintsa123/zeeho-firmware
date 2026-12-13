// 功能：功能未能确认；可见对 __local_bh_enable_ip、cn_queue_release_callback 的调用。
// 名称：cn_queue_del_callback
// 地址：0xc0581ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

void cn_queue_del_callback(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar4 = (int *)(param_1 + 0x24);
  piVar5 = (int *)*piVar4;
  if (piVar4 != piVar5) {
    piVar1 = (int *)*piVar5;
    while( true ) {
      piVar3 = piVar1;
      if ((piVar5[0xc] == *param_2) && (piVar5[0xd] == param_2[1])) {
        piVar4 = (int *)piVar5[1];
        iVar2 = *piVar5;
        *(int **)(iVar2 + 4) = piVar4;
        *piVar4 = iVar2;
        *piVar5 = 0x100;
        piVar5[1] = 0x200;
        __local_bh_enable_ip(0xc058201e);
        cn_queue_release_callback(piVar5);
        return;
      }
      if (piVar3 == piVar4) break;
      piVar1 = (int *)*piVar3;
      piVar5 = piVar3;
    }
  }
  __local_bh_enable_ip(0xc058201e,0x200);
  return;
}
