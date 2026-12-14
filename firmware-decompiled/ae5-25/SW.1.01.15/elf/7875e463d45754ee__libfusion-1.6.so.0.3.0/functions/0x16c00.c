// 功能：实现 fusion_vector_move：复制、移动或整理数据；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_vector_move
// 地址：0x16c00
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_vector_move(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_3 == param_2) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 4);
  uVar4 = *(undefined4 *)(iVar3 + param_2 * 4);
  if (param_3 < param_2) {
    iVar1 = (param_3 + 1) * 4;
    iVar2 = iVar1 + -4;
    memmove((void *)(iVar1 + iVar3),(void *)(iVar3 + iVar2),(param_2 - param_3) * 4);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar2) = uVar4;
    return 0;
  }
  memmove((void *)(iVar3 + param_2 * 4),(void *)(param_2 * 4 + 4 + iVar3),(param_3 - param_2) * 4);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_3 * 4) = uVar4;
  return 0;
}
