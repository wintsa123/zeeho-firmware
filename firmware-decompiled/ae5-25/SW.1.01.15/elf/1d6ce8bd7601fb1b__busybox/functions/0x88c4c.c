// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b914、FUN_0008892c、FUN_0008603c、FUN_0008b934、FUN_000859b8，操作全局量 LAB_00099d44_1、LAB_00088cc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00088c4c
// 地址：0x88c4c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00088c4c(char *param_1,uint param_2,undefined1 *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *******pppppppuVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *******local_1030;
  undefined4 *******local_102c;
  undefined1 local_1028 [4100];

  cVar1 = *param_1;
  local_1030 = (undefined4 *******)0x0;
  local_102c = &local_1030;
  iVar9 = 0;
  if ((param_2 & 8) != 0) {
    iVar9 = param_4[2];
  }
  if (param_3 == (undefined1 *)0x0) {
    param_3 = &LAB_00099d44_1;
  }
  if ((param_2 & 0x20) == 0) {
    param_4[2] = iVar9;
    *param_4 = 0;
    param_4[1] = 0;
  }
  iVar3 = 0;
  if (cVar1 != '\0') {
    iVar2 = FUN_0008b914();
    if (iVar2 == 0) {
      return 1;
    }
    local_1028[0] = 0;
    iVar3 = FUN_0008892c(local_1028,0,0,iVar2,param_2,param_3,&local_102c);
    FUN_0008603c(iVar2);
    if (iVar3 == 1) goto LAB_00088cc4;
  }
  iVar2 = 0;
  for (local_102c = local_1030; local_102c != (undefined4 *******)0x0;
      local_102c = (undefined4 *******)*local_102c) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 == 0) {
    if ((param_2 & 0x10) == 0) {
      return 3;
    }
    local_102c = &local_1030;
    iVar4 = FUN_0008b934(param_1);
    pppppppuVar5 = (undefined4 *******)FUN_000859b8(iVar4 + 6);
    if (pppppppuVar5 == (undefined4 *******)0x0) {
      return 1;
    }
    *local_102c = pppppppuVar5;
    *pppppppuVar5 = (undefined4 ******)0x0;
    iVar2 = 1;
    FUN_0009d99a(pppppppuVar5 + 1,param_1,iVar4 + 1);
    local_102c = pppppppuVar5;
  }
  if ((param_2 & 0x20) == 0) {
    puVar7 = (undefined4 *)FUN_000859b8((iVar9 + 1 + iVar2) * 4);
    param_4[1] = (int)puVar7;
    if (puVar7 != (undefined4 *)0x0) {
      puVar6 = puVar7 + iVar9;
      for (; puVar7 != puVar6; puVar7 = puVar7 + 1) {
        *puVar7 = 0;
      }
      goto LAB_00088d40;
    }
  }
  else {
    iVar4 = FUN_00085ea8(param_4[1],(*param_4 + 1 + iVar9 + iVar2) * 4);
    if (iVar4 != 0) {
      param_4[1] = iVar4;
      iVar9 = iVar9 + *param_4;
LAB_00088d40:
      iVar4 = param_4[1];
      puVar6 = (undefined4 *)(iVar4 + iVar9 * 4);
      local_102c = local_1030;
      puVar7 = puVar6;
      do {
        puVar8 = puVar7 + 1;
        *puVar7 = local_102c + 1;
        local_102c = (undefined4 *******)*local_102c;
        puVar7 = puVar8;
      } while ((undefined4 *)(iVar4 + (iVar9 + iVar2) * 4) != puVar8);
      *(undefined4 *)(iVar4 + (iVar9 + iVar2) * 4) = 0;
      *param_4 = *param_4 + iVar2;
      if ((param_2 & 4) == 0) {
        FUN_0009d744(puVar6,iVar2,4,&LAB_00099d5a_1);
        return iVar3;
      }
      return iVar3;
    }
  }
LAB_00088cc4:
  FUN_00099d48(&local_1030);
  return 1;
}
