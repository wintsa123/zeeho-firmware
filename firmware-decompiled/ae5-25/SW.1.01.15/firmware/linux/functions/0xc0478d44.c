// 功能：单个 list_lru_one 的遍历实现：加锁后逐个取 item 调 walker(item,arg)，按返回值决定隔离/移回并累计处理数，最后释放锁返回。
// 名称：__list_lru_walk_one.constprop.0
// 地址：0xc0478d44
// 组件：Linux
// 反编译器：Ghidra 12.2

int __list_lru_walk_one_constprop_0
              (int *param_1,int param_2,code *param_3,undefined4 param_4,int *param_5)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)(*param_1 + param_2 * 0x10);
  iVar6 = 0;
switchD_c0478d7a_caseD_4:
  piVar5 = (int *)*piVar7;
  if (piVar7 == piVar5) {
    return iVar6;
  }
  iVar3 = *param_5;
  piVar2 = (int *)*piVar5;
  do {
    if (iVar3 == 0) {
      return iVar6;
    }
    *param_5 = iVar3 + -1;
    iVar3 = (*param_3)(piVar5,piVar7,piVar7,param_4);
    switch(iVar3) {
    case 0:
    case 1:
      iVar6 = iVar6 + 1;
      piVar7[3] = piVar7[3] + -1;
      if (iVar3 == 1) goto switchD_c0478d7a_caseD_4;
      break;
    case 2:
      iVar3 = *piVar5;
      piVar4 = (int *)piVar5[1];
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      piVar4 = (int *)piVar7[1];
      piVar7[1] = (int)piVar5;
      *piVar5 = (int)piVar7;
      piVar5[1] = (int)piVar4;
      *piVar4 = (int)piVar5;
      break;
    case 3:
      break;
    case 4:
      goto switchD_c0478d7a_caseD_4;
    default:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0478dd6);
      (*pcVar1)();
    }
    if (piVar7 == piVar2) {
      return iVar6;
    }
    iVar3 = *param_5;
    piVar5 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
