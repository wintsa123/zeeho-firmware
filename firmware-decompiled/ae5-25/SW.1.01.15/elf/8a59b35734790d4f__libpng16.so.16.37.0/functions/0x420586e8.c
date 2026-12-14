// 功能：实现 png_get_gAMA_fixed：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_gAMA_fixed
// 地址：0x420586e8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_gAMA_fixed(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;

  if (param_1 != 0 && param_2 != 0) {
    if (param_3 == (undefined4 *)0x0) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(param_2 + 0x72) & 1;
    }
    if (bVar1 != 0) {
      *param_3 = *(undefined4 *)(param_2 + 0x28);
      return 1;
    }
  }
  return 0;
}
