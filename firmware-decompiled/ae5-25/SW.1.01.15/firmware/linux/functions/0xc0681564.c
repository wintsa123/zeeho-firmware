// 功能：查找分片队列：以frag_key在rhashtable中查找，命中则返回，未命中则调用inet_frag_create创建。
// 名称：inet_frag_find
// 地址：0xc0681564
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_frag_find(int param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  bool bVar6;
  uint uStack_20;
  void *pvStack_1c;

  uStack_20 = param_1 + 0x14;
  piVar5 = *(int **)(param_1 + 0x14);
  pcVar4 = *(code **)(*(int *)(param_1 + 0x10) + 0x48);
  pvStack_1c = param_2;
  do {
    uVar1 = (**(code **)(param_1 + 0x48))(param_2,*(undefined4 *)(param_1 + 0x18),piVar5[2]);
    for (piVar3 = (int *)piVar5[(*piVar5 - 1U & uVar1 >> 5) + 10]; -1 < (int)piVar3 << 0x1f;
        piVar3 = (int *)*piVar3) {
      if (pcVar4 == (code *)0x0) {
        iVar2 = memcmp((void *)((*(int *)(uStack_20 + 0x14) - *(int *)(param_1 + 0x2c)) +
                               (int)piVar3),pvStack_1c,*(size_t *)(uStack_20 + 0x10));
        bVar6 = iVar2 != 0;
      }
      else {
        iVar2 = (*pcVar4)(&uStack_20,(int)piVar3 - *(int *)(param_1 + 0x2c));
        bVar6 = false;
        if (iVar2 != 0) {
          bVar6 = true;
        }
      }
      if (!bVar6) {
        if (piVar3 == (int *)0x0) goto LAB_c0681606;
        uStack_20 = (int)piVar3 - *(int *)(param_1 + 0x2c);
        uVar1 = 0;
        if (uStack_20 == 0) goto LAB_c068160a;
        goto LAB_c06815bc;
      }
    }
    piVar5 = (int *)piVar5[9];
  } while (piVar5 != (int *)0x0);
LAB_c0681606:
  uStack_20 = 0;
LAB_c068160a:
  uVar1 = inet_frag_create(param_1,param_2,&uStack_20);
  if (uStack_20 != 0) {
LAB_c06815bc:
    if (uStack_20 < 0xfffff001) {
      piVar5 = (int *)(uStack_20 + 0x48);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        if (iVar2 == 0) goto LAB_c06815e6;
        bVar6 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar6);
      *piVar5 = iVar2 + 1;
LAB_c06815e6:
      uVar1 = uStack_20;
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  return uVar1;
}
