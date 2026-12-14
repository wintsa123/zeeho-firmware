// 功能：实现 avcodec_descriptor_get：查询、读取或获取所需数据；操作全局量 DAT_005aebb8、DAT_005aeba0，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：avcodec_descriptor_get
// 地址：0xb0ec4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined * avcodec_descriptor_get(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = 1;
  iVar2 = 0;
  piVar3 = &DAT_005aebb8;
  while( true ) {
    if (param_1 == iVar1) {
      return &DAT_005aeba0 + iVar2 * 0x18;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 399) break;
    iVar1 = *piVar3;
    piVar3 = piVar3 + 6;
  }
  return (undefined *)0x0;
}
