// 功能：实现 av_packet_shrink_side_data：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff4、0xfffffffe。
// 名称：av_packet_shrink_side_data
// 地址：0x9a324
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_packet_shrink_side_data(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(param_1 + 0x2c)) {
    iVar2 = *(int *)(param_1 + 0x28);
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (*(int *)(iVar2 + 8) == param_2) {
        if (*(int *)(iVar2 + 4) < param_3) {
          return 0xfffffff4;
        }
        *(int *)(iVar2 + 4) = param_3;
        return 0;
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar1 != *(int *)(param_1 + 0x2c));
  }
  return 0xfffffffe;
}
