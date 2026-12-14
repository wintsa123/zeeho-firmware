// 功能：按 CPU hotplug 状态索引查找回调并执行启动或关闭调用，支持单实例回调与遍历实例链表，失败时回滚已调用实例并返回错误。
// 名称：cpuhp_issue_call.constprop.0
// 地址：0xc041f24c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpuhp_issue_call_constprop_0(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  code *pcVar6;
  bool bVar7;

  puVar2 = &DAT_c0806850;
  bVar7 = 0x5f < param_1;
  if (param_1 != 0x60) {
    bVar7 = 0x2e < param_1;
  }
  if (!bVar7 || (param_1 == 0x60 || param_1 == 0x2f)) {
    puVar2 = &DAT_c080741c;
  }
  if (param_2 == 0) {
    pcVar6 = *(code **)(puVar2 + param_1 * 0x14 + 8);
    if (pcVar6 == (code *)0x0) {
      return 0;
    }
    bVar5 = puVar2[param_1 * 0x14 + 0x12];
    if (bVar5 != 0) goto joined_r0xc041f2b2;
    bVar5 = 1;
  }
  else {
    pcVar6 = *(code **)(puVar2 + param_1 * 0x14 + 4);
    if (pcVar6 == (code *)0x0) {
      return 0;
    }
    bVar5 = 0;
    if (puVar2[param_1 * 0x14 + 0x12] != '\0') {
      bVar5 = 0;
joined_r0xc041f2b2:
      if (param_3 == 0) {
        piVar4 = *(int **)(puVar2 + param_1 * 0x14 + 0xc);
        if (piVar4 != (int *)0x0) {
          iVar3 = 0;
          do {
            iVar1 = (*pcVar6)(0,piVar4);
            if (iVar1 != 0) {
              if (param_2 == 0) {
                pcVar6 = *(code **)(puVar2 + param_1 * 0x14 + 4);
              }
              else {
                pcVar6 = *(code **)(puVar2 + param_1 * 0x14 + 8);
              }
              if (((pcVar6 == (code *)0x0) ||
                  (piVar4 = *(int **)(puVar2 + param_1 * 0x14 + 0xc), piVar4 == (int *)0x0)) ||
                 (iVar3 == 0)) goto LAB_c041f28a;
              goto LAB_c041f304;
            }
            piVar4 = (int *)*piVar4;
            iVar3 = iVar3 + 1;
          } while (piVar4 != (int *)0x0);
        }
        return 0;
      }
      iVar1 = (*pcVar6)(0,param_3);
      goto LAB_c041f28a;
    }
  }
  iVar1 = (*pcVar6)(0);
LAB_c041f28a:
  if (iVar1 == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = bVar5 & 1;
  }
  if (bVar5 != 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0xc041f31c);
    (*pcVar6)();
  }
  return iVar1;
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
LAB_c041f304:
    (*pcVar6)(0,piVar4);
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) break;
  }
  goto LAB_c041f28a;
}
