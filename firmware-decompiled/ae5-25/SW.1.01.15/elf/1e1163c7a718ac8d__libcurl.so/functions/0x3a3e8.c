// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000463dc、FUN_00020e30、FUN_00035148，使用字符串 "Internal error clearing splay node = %d"，并访问全局量 LAB_0003a42e，根据条件分支处理。
// 名称：FUN_0003a3e8
// 地址：0x3a3e8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003a3e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && ((*(int *)(param_1 + 0x8d4) != 0 || (*(int *)(param_1 + 0x8d8) != 0)))) {
    iVar1 = FUN_000463dc(*(undefined4 *)(iVar1 + 0x6c),param_1 + 0x8dc,iVar1 + 0x6c,iVar1,param_4);
    if (iVar1 == 0) goto LAB_0003a42e;
    FUN_00020e30(param_1,"Internal error clearing splay node = %d",iVar1);
    iVar1 = *(int *)(param_1 + 0x904);
    while (iVar1 != 0) {
      FUN_00035148(param_1 + 0x8f8,*(undefined4 *)(param_1 + 0x8fc),0);
LAB_0003a42e:
      iVar1 = *(int *)(param_1 + 0x904);
    }
    *(undefined4 *)(param_1 + 0x8d4) = 0;
    *(undefined4 *)(param_1 + 0x8d8) = 0;
  }
  return;
}
