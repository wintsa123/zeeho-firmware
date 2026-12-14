// 功能：实现 rtw_get_xframe：查询、读取或获取所需数据；调用 rtw_end_of_queue_search、__local_bh_enable_ip，操作全局量 LAB_00057fa4，根据条件分支处理，包含循环遍历。
// 名称：rtw_get_xframe
// 地址：0x57f24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_xframe(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_30 [4];

  iVar9 = *(int *)(param_1 + 0x88);
  bVar1 = *(byte *)(param_1 + 0x8c);
  iVar3 = *(int *)(param_1 + 0x60);
  local_30[0] = 0;
  local_30[1] = 1;
  local_30[2] = 2;
  local_30[3] = 3;
  *param_2 = 0;
  if (*(char *)(iVar3 + 0x2edb) == '\x01') {
    uVar5 = 0;
  }
  else {
    iVar3 = bVar1 - 1;
    *(int *)(((uint)local_30 & 0xffffe000) + 4) =
         *(int *)(((uint)local_30 & 0xffffe000) + 4) + 0x200;
    if (iVar3 < 1) {
      uVar5 = 0;
    }
    else {
      iVar8 = 0;
      piVar7 = local_30;
      do {
        piVar6 = *(int **)(iVar9 + *piVar7 * 8);
        piVar4 = (int *)*piVar6;
        while (iVar2 = rtw_end_of_queue_search(piVar6,piVar4), iVar2 == 0) {
          if (piVar4[4] != 0) {
            *param_2 = piVar4[4];
            uVar5 = piVar4[2];
            iVar3 = rtw_end_of_queue_search(piVar4 + 2,uVar5);
            if (iVar3 != 0) {
              uVar5 = 0;
            }
            goto LAB_00057fa4;
          }
          piVar4 = (int *)*piVar4;
        }
        iVar8 = iVar8 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar8 < iVar3);
      uVar5 = 0;
    }
LAB_00057fa4:
    __local_bh_enable_ip(0x57fa4,0x200);
  }
  return uVar5;
}
