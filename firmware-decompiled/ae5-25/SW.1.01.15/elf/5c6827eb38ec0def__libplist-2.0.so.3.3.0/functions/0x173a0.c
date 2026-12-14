// 功能：实现 plist_array_append_item：设置、写入或发送数据；调用 block、plist_get_node_type、FUN_0001821c、realloc、FUN_000120a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：plist_array_append_item
// 地址：0x173a0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001210a) */
/* WARNING: Removing unreachable block (ram,0x00012118) */

void plist_array_append_item(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__ptr;

  if (param_1 == 0) {
    return;
  }
  iVar2 = plist_get_node_type();
  if (iVar2 == 4) {
    FUN_0001821c(param_1,param_2);
    puVar3 = (undefined4 *)**(undefined4 **)(param_1 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      __ptr = (void *)*puVar3;
      if (__ptr != (void *)0x0) {
        iVar2 = puVar3[1];
        if (puVar3[2] == iVar2) {
          __ptr = realloc(__ptr,(puVar3[3] + iVar2) * 4);
          iVar2 = puVar3[1];
          puVar3[2] = puVar3[2] + puVar3[3];
          *puVar3 = __ptr;
        }
        *(undefined4 *)((int)__ptr + iVar2 * 4) = param_2;
        puVar3[1] = iVar2 + 1;
      }
      return;
    }
    if (100 < *(uint *)(param_1 + 8)) {
      iVar2 = FUN_000120a8(0x80);
      iVar1 = FUN_0001832c(param_1);
      if (iVar2 != 0 && iVar1 != 0) {
        do {
          FUN_00012150(iVar2,iVar1);
          iVar1 = FUN_00018340(iVar1);
        } while (iVar1 != 0);
      }
      **(int **)(param_1 + 0xc) = iVar2;
      return;
    }
  }
  return;
}
