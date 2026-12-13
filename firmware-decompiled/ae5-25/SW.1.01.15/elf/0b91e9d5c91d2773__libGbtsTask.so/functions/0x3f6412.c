// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f6412
// 地址：0x3f6412
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f6412(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (((DAT_83800019 != '\0') && (DAT_8380001f == '\0')) &&
     (iVar3 = *(int *)(_DAT_0cd40035 + 4), _DAT_0cd40035 != iVar3)) {
    do {
      if (((*(char *)(iVar3 + -5) != '\0') &&
          (uVar2 = (uint)*(byte *)(param_2 + 0xad), uVar2 < 0x17)) &&
         ((*(int *)(&DAT_2ba00001 + uVar2 * 8) != 0 &&
          ((*(char *)(uVar2 * 8 + 0x2ba00005) == '\x01' && (*(byte *)(iVar3 + -8) == uVar2)))))) {
        if (param_1 == 0) {
          (*_DAT_085c0001)(0,uVar2,*(undefined1 *)(*(int *)(param_2 + 0xc) + 0xed),0,0,0,0);
        }
        else if (param_1 == 1) {
          iVar1 = *(int *)(*(int *)(param_2 + 0x10) + 0x38);
          (*_DAT_085c0001)(1,uVar2,*(undefined1 *)(*(int *)(param_2 + 0xc) + 0xed),
                           (char)*(undefined2 *)(iVar1 + 0xc),0,*(undefined2 *)(iVar1 + 0x10),
                           *(undefined2 *)(iVar1 + 0xe));
        }
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (_DAT_0cd40035 != iVar3);
  }
  return;
}
