// 功能：实现 png_get_sPLT：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x100，返回处理结果。
// 名称：png_get_sPLT
// 地址：0x420587f0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_sPLT(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x104);
  *param_3 = *(undefined4 *)(param_2 + 0x100);
  return uVar1;
}
