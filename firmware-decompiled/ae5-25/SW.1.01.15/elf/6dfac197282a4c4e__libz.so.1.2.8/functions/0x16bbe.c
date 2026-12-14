// 功能：实现 thunk_FUN_00016a74：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x16bc、0x16b8。
// 名称：thunk_FUN_00016a74
// 地址：0x16bbe
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void thunk_FUN_00016a74(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x16bc) == 0x10) {
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)*(undefined2 *)(param_1 + 0x16b8);
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    *(undefined4 *)(param_1 + 0x16bc) = 0;
  }
  else if (7 < *(int *)(param_1 + 0x16bc)) {
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)*(undefined2 *)(param_1 + 0x16b8);
    *(ushort *)(param_1 + 0x16b8) = *(ushort *)(param_1 + 0x16b8) >> 8;
    *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -8;
  }
  return;
}
