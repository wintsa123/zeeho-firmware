// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150aea8、FUN_41506b92，包含循环遍历，读写参数对象字段。
// 名称：FUN_41507c94
// 地址：0x41507c94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41507c94(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar1 = *param_2, iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar1 + iVar2 * 4 + *(int *)(iVar1 + 0xc));
    FUN_4150aea8(param_1 + 4);
    FUN_41506b92(iVar1 * 0x14 + *(int *)(*(int *)(param_1 + 4) + 0xc) + *(int *)(param_1 + 4) + 8,
                 param_3);
  }
  return;
}
