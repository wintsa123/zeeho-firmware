// 功能：实现 av_get_default_channel_layout：查询、读取或获取所需数据；操作全局量 DAT_00057674、DAT_00057668，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：av_get_default_channel_layout
// 地址：0x1c5dc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined8 av_get_default_channel_layout(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = 1;
  iVar2 = 0;
  piVar3 = &DAT_00057674;
  while( true ) {
    if (param_1 == iVar1) {
      return *(undefined8 *)(&DAT_00057668 + iVar2 * 4);
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x1b) break;
    iVar1 = *piVar3;
    piVar3 = piVar3 + 4;
  }
  return 0;
}
