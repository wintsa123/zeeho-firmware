// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008b06c
// 地址：0x8b06c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b06c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 8);
  puVar1 = (undefined4 *)av_malloc(8);
  *param_2 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = *(undefined4 *)(iVar3 + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  *param_3 = 2;
  puVar1[1] = uVar2;
  return 0;
}
