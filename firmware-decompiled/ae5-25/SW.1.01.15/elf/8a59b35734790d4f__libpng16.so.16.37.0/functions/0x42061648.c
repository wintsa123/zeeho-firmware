// 功能：实现 png_get_uint_31：查询、读取或获取所需数据；调用 png_error，使用字符串 "PNG unsigned integer out of range"，根据条件分支处理，返回处理结果。
// 名称：png_get_uint_31
// 地址：0x42061648
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_get_uint_31(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (uint)param_2[1] * 0x10000 + (uint)*param_2 * 0x1000000 + (uint)param_2[3] +
          (uint)param_2[2] * 0x100;
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"PNG unsigned integer out of range",(uint)param_2[2],iVar1,param_4);
  }
  return iVar1;
}
