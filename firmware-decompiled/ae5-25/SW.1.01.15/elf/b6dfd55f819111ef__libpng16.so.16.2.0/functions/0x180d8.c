// 功能：实现 png_get_sCAL_s：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x100、0x104。
// 名称：png_get_sCAL_s
// 地址：0x180d8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_get_sCAL_s(int param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  if (((param_1 == 0) || (param_2 == 0)) || ((*(uint *)(param_2 + 8) & 0x4000) == 0)) {
    return 0;
  }
  *param_3 = (uint)*(byte *)(param_2 + 0xfc);
  *param_4 = *(undefined4 *)(param_2 + 0x100);
  *param_5 = *(undefined4 *)(param_2 + 0x104);
  return 0x4000;
}
