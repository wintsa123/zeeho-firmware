// 功能：实现 av_frame_get_qp_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1d8，返回处理结果。
// 名称：av_frame_get_qp_table
// 地址：0x20688
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_frame_get_qp_table(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x1d8);
  *param_2 = *(undefined4 *)(param_1 + 0xb4);
  *param_3 = *(undefined4 *)(param_1 + 0xb8);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}
