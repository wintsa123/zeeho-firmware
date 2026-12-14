// 功能：实现 av_xiphlacing：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：av_xiphlacing
// 地址：0x3434d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_xiphlacing(undefined1 *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  if (param_2 < 0xff) {
    *param_1 = (char)param_2;
    return 1;
  }
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    param_2 = param_2 - 0xff;
    puVar2 = param_1 + 1;
    *param_1 = 0xff;
    param_1 = puVar2;
    iVar1 = iVar3 + 1;
  } while (0xfe < param_2);
  *puVar2 = (char)param_2;
  return iVar3 + 2;
}
