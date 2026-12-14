// 功能：实现 av_packet_free_side_data：清理、释放相关资源或注销对象；调用 av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_packet_free_side_data
// 地址：0x99c80
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_packet_free_side_data(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < *(int *)(param_1 + 0x2c)) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      iVar1 = *(int *)(param_1 + 0x28) + iVar2;
      iVar2 = iVar2 + 0xc;
      av_freep(iVar1);
    } while (iVar3 < *(int *)(param_1 + 0x2c));
  }
  av_freep(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
