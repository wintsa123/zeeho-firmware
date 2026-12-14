// 功能：实现 xmlDOMWrapRemoveNode：清理、释放相关资源或注销对象；调用 xmlUnlinkNode、FUN_0004027e、FUN_0004128c，操作全局量 LAB_00045748、LAB_0004576a，根据条件分支处理，包含循环遍历。
// 名称：xmlDOMWrapRemoveNode
// 地址：0x4571c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDOMWrapRemoveNode(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  local_34 = 0;
  if (((param_3 == 0) || (param_2 == 0)) || (*(int *)(param_3 + 0x20) != param_2)) {
    return 0xffffffff;
  }
  if (*(int *)(param_3 + 0x14) == 0) {
LAB_00045748:
    uVar1 = 0;
  }
  else {
    uVar2 = *(uint *)(param_3 + 4);
    if (uVar2 < 6) {
      if (2 < uVar2) {
LAB_0004576a:
        xmlUnlinkNode(param_3);
        goto LAB_00045748;
      }
      if (uVar2 - 1 < 2) {
        xmlUnlinkNode(param_3);
        do {
          if (*(int *)(param_3 + 4) == 1) {
            if ((param_1 == 0) && (piVar5 = *(int **)(param_3 + 0x30), piVar5 != (int *)0x0)) {
              do {
                iVar3 = FUN_0004027e(&local_34,auStack_30,local_2c,piVar5,piVar5);
                if (iVar3 == -1) goto LAB_00045802;
                piVar5 = (int *)*piVar5;
              } while (piVar5 != (int *)0x0);
            }
LAB_000457ca:
            iVar3 = *(int *)(param_3 + 0x24);
            if (iVar3 != 0) {
              if (local_34 != 0) {
                for (iVar4 = 0; iVar4 < local_2c[0]; iVar4 = iVar4 + 1) {
                  if (iVar3 == *(int *)(local_34 + iVar4 * 8)) {
                    *(undefined4 *)(param_3 + 0x24) =
                         *(undefined4 *)(local_34 + (iVar4 * 2 + 1) * 4);
                    goto LAB_00045826;
                  }
                }
              }
              if (param_1 == 0) {
                iVar3 = FUN_0004128c(param_2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc)
                                    );
                if ((iVar3 == 0) ||
                   (iVar4 = FUN_0004027e(&local_34,auStack_30,local_2c,
                                         *(undefined4 *)(param_3 + 0x24),iVar3), iVar4 == -1)) {
LAB_00045802:
                  if (local_34 == 0) {
                    return 0xffffffff;
                  }
                  (*xmlFree)();
                  return 0xffffffff;
                }
              }
              else {
                iVar3 = 0;
              }
              *(int *)(param_3 + 0x24) = iVar3;
            }
            if ((*(int *)(param_3 + 4) != 1) || (iVar3 = *(int *)(param_3 + 0x2c), iVar3 == 0)) {
LAB_00045826:
              if ((*(int *)(param_3 + 4) != 1) || (iVar3 = *(int *)(param_3 + 0xc), iVar3 == 0))
              goto LAB_0004578a;
            }
          }
          else {
            if (*(int *)(param_3 + 4) == 2) goto LAB_000457ca;
LAB_0004578a:
            while (iVar3 = *(int *)(param_3 + 0x18), iVar3 == 0) {
              param_3 = *(int *)(param_3 + 0x14);
              if (param_3 == 0) {
                if (local_34 != 0) {
                  (*xmlFree)();
                }
                goto LAB_00045748;
              }
            }
          }
          param_3 = iVar3;
        } while( true );
      }
    }
    else if (uVar2 - 7 < 2) goto LAB_0004576a;
    uVar1 = 1;
  }
  return uVar1;
}
