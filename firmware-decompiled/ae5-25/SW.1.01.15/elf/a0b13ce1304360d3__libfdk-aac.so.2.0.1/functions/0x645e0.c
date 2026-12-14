// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000645e0
// 地址：0x645e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000645e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = thunk_FUN_000a8ab8(0x4ec,1,param_3,param_4,param_4);
  *(int *)(param_1 + 0xb28) = iVar1;
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_000a8ab8(0xfc,1);
    *(int *)(param_1 + 0xb18) = iVar1;
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_000a8ab8(6,0x28);
      *(int *)(param_1 + 0xb1c) = iVar1;
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_000a8ab8(6,0x28);
        *(int *)(param_1 + 0xb20) = iVar1;
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_000a8ab8(6,0x28);
          *(int *)(param_1 + 0xb24) = iVar1;
          if (iVar1 != 0) {
            iVar4 = *(int *)(param_1 + 0xb1c);
            iVar3 = *(int *)(param_1 + 0xb20);
            *(undefined1 *)(param_1 + 1) = 0;
            *(undefined1 *)(param_1 + 2) = 1;
            iVar2 = 0x24;
            do {
              *(int *)(iVar4 + iVar2) = param_2;
              *(int *)(iVar3 + iVar2) = param_2 + 0xc;
              *(int *)(iVar1 + iVar2) = param_2 + 0x18;
              iVar2 = iVar2 + 0x28;
              param_2 = param_2 + 2;
            } while (iVar2 != 0x114);
            return 0;
          }
        }
      }
    }
  }
  return 0xfffffc19;
}
