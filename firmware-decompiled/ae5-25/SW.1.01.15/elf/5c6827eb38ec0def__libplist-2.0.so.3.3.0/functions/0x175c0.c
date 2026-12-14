// 功能：实现 plist_dict_set_item：中止执行流程或报告断言失败；调用 plist_get_node_type、plist_dict_get_item、calloc、strdup、strlen，使用字符串 "idx >= 0"，并访问全局量 LAB_00016cfc_1，根据条件分支处理。
// 名称：plist_dict_set_item
// 地址：0x175c0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_dict_set_item(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  size_t sVar6;
  undefined4 uVar7;

  if (param_1 == 0) {
    return;
  }
  iVar1 = plist_get_node_type();
  if (iVar1 == 5) {
    iVar1 = plist_dict_get_item(param_1,param_2);
    if (iVar1 == 0) {
      puVar4 = calloc(0x18,1);
      puVar4[4] = 8;
      pcVar5 = strdup(param_2);
      *puVar4 = pcVar5;
      sVar6 = strlen(param_2);
      puVar4[2] = sVar6;
      puVar4[3] = 0;
      iVar1 = FUN_00018254(0,puVar4);
      FUN_0001821c(param_1,iVar1);
      FUN_0001821c(param_1,param_3);
    }
    else {
      iVar1 = FUN_00016ea8();
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("idx >= 0","plist.c",0x2ca,"plist_dict_set_item");
      }
      FUN_000182c0(param_1,iVar1,param_3);
      iVar1 = FUN_00018338(param_3);
    }
    if (**(int **)(param_1 + 0xc) != 0) {
      FUN_00011f80(**(int **)(param_1 + 0xc),*(undefined4 *)(iVar1 + 0xc),param_3);
      return;
    }
    if (500 < *(uint *)(param_1 + 8)) {
      iVar1 = FUN_00011ef0(0x16b99,&LAB_00016cfc_1,0);
      iVar2 = FUN_0001832c(param_1);
      if (iVar2 != 0 && iVar1 != 0) {
        do {
          uVar7 = *(undefined4 *)(iVar2 + 0xc);
          uVar3 = FUN_00018340(iVar2);
          FUN_00011f80(iVar1,uVar7,uVar3);
          FUN_00018340(iVar2);
          iVar2 = FUN_00018340();
        } while (iVar2 != 0);
      }
      **(int **)(param_1 + 0xc) = iVar1;
    }
  }
  return;
}
