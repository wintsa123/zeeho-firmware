// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_free、fusion_vector_destroy、fusion_vector_init，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00071fe4
// 地址：0x71fe4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00071fe4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 8)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      if (*(int *)(*(int *)(param_1 + 4) + iVar1) == 0) break;
      direct_free();
    } while (iVar2 < *(int *)(param_1 + 8));
  }
  fusion_vector_destroy(param_1);
  fusion_vector_init(param_1,2,0,param_4);
  return;
}
