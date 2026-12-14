// 功能：BW2231 内嵌 QCA 补丁 0x26b98，按全局状态决定是否扫描双向链表，检查各节点及关联字段并把匹配项转交处理。
// 名称：FUN_000af30c
// 地址：0xaf30c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x26b98 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000af30c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = _DAT_00026cec;
  if (((*(char *)(_DAT_00026ca8 + 0x18) != '\0') && (*(char *)(_DAT_00026ca8 + 0x1e) == '\0')) &&
     (iVar4 = *(int *)(*(int *)(_DAT_00026cec + 0x34) + 4), *(int *)(_DAT_00026cec + 0x34) != iVar4)
     ) {
    do {
      if (((*(char *)(iVar4 + -5) != '\0') &&
          (uVar3 = (uint)*(byte *)(param_2 + 0xad), uVar3 < 0x17)) &&
         ((*(int *)(_DAT_00026ca0 + uVar3 * 8) != 0 &&
          ((*(char *)(uVar3 * 8 + _DAT_00026ca0 + 4) == '\x01' && (*(byte *)(iVar4 + -8) == uVar3)))
          ))) {
        if (param_1 == 0) {
          (*(code *)*_DAT_00026cf0)(0,uVar3,*(undefined1 *)(*(int *)(param_2 + 0xc) + 0xed),0,0,0,0)
          ;
        }
        else if (param_1 == 1) {
          iVar2 = *(int *)(*(int *)(param_2 + 0x10) + 0x38);
          (*(code *)*_DAT_00026cf0)
                    (1,uVar3,*(undefined1 *)(*(int *)(param_2 + 0xc) + 0xed),
                     (char)*(undefined2 *)(iVar2 + 0xc),0,*(undefined2 *)(iVar2 + 0x10),
                     *(undefined2 *)(iVar2 + 0xe));
        }
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (*(int *)(iVar1 + 0x34) != iVar4);
  }
  return;
}
