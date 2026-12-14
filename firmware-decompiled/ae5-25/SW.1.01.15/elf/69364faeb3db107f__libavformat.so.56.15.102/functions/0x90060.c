// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ffurl_close，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00090060
// 地址：0x90060
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00090060(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar2 + 4);
  if (*(int *)(iVar2 + 0x1684) != iVar1) {
    ffurl_close(*(int *)(iVar2 + 0x1684));
    iVar1 = *(int *)(iVar2 + 4);
  }
  ffurl_close(iVar1);
  *(undefined4 *)(iVar2 + 0x1684) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  return;
}
