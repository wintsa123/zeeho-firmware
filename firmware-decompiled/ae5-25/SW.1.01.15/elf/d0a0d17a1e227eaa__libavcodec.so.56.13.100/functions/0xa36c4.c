// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x429、0x428、0x41f。
// 名称：FUN_000a36c4
// 地址：0xa36c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a36c4(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x429) = *(undefined1 *)(param_1 + 0x428);
  *(undefined1 *)(param_1 + 0x41f) = *(undefined1 *)(param_1 + 0x41e);
  iVar1 = *(int *)(param_1 + 0x224) * 10 + *(int *)(param_1 + 0x3f4);
  if ((*(uint *)(param_1 + 0x230) & 4) == 0) {
    *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(iVar1 + 8);
    iVar1 = *(int *)(param_1 + 0x224) * 10 + *(int *)(param_1 + 0x3f8);
    *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(iVar1 + 8);
  }
  else {
    *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(iVar1 + 0xb);
    iVar1 = *(int *)(param_1 + 0x224) * 10 + *(int *)(param_1 + 0x3f8);
    *(undefined1 *)(iVar1 + 9) = *(undefined1 *)(iVar1 + 0xb);
  }
  if ((*(uint *)(param_1 + 0x230) & 3) == 3) {
    *(undefined1 *)(param_1 + 0x416) = *(undefined1 *)(param_1 + 0x445);
    *(undefined1 *)(*(int *)(param_1 + 0x3f4) + *(int *)(param_1 + 0x224) * 10) =
         *(undefined1 *)(param_1 + 0x445);
    *(undefined1 *)(param_1 + 0x420) = *(undefined1 *)(param_1 + 0x446);
    *(undefined1 *)(*(int *)(param_1 + 0x3f8) + *(int *)(param_1 + 0x224) * 10) =
         *(undefined1 *)(param_1 + 0x446);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x224) * 10;
  *(undefined1 *)(param_1 + 0x416) = *(undefined1 *)(param_1 + 0x417);
  *(undefined1 *)(param_1 + 0x420) = *(undefined1 *)(param_1 + 0x421);
  *(undefined1 *)(*(int *)(param_1 + 0x3f4) + iVar1) =
       *(undefined1 *)(*(int *)(param_1 + 0x3f4) + iVar1 + 1);
  iVar1 = *(int *)(param_1 + 0x224) * 10;
  *(undefined1 *)(*(int *)(param_1 + 0x3f8) + iVar1) =
       *(undefined1 *)(*(int *)(param_1 + 0x3f8) + iVar1 + 1);
  return;
}
