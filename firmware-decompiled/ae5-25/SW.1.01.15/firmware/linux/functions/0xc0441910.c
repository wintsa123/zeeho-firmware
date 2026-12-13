// 功能：功能未能确认；中断管理的查找路径（irq_find_matching_fwspec），调用 mutex_lock、mutex_unlock。
// 名称：irq_find_matching_fwspec
// 地址：0xc0441910
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 *
irq_find_matching_fwspec(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *param_1;
  mutex_lock(&DAT_c08153f4);
  for (puVar2 = DAT_c0815400; (undefined4 **)puVar2 != &DAT_c0815400; puVar2 = (undefined4 *)*puVar2
      ) {
    pcVar3 = (code *)((undefined4 *)puVar2[3])[1];
    if ((pcVar3 == (code *)0x0) || (param_1[1] == 0)) {
      pcVar3 = *(code **)puVar2[3];
      if (pcVar3 != (code *)0x0) {
        iVar1 = (*pcVar3)(puVar2,0,param_2,pcVar3,param_4);
        goto LAB_c0441946;
      }
      if (((iVar4 != 0) && (puVar2[6] == iVar4)) && ((param_2 == 0 || (puVar2[7] == param_2))))
      goto LAB_c0441950;
    }
    else {
      iVar1 = (*pcVar3)(puVar2,param_1,param_2);
LAB_c0441946:
      if (iVar1 != 0) goto LAB_c0441950;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_c0441950:
  mutex_unlock(&DAT_c08153f4);
  return puVar2;
}
