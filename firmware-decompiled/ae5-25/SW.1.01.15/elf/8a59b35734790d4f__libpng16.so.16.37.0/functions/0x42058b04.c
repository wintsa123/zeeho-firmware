// 功能：实现 png_get_PLTE：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_PLTE
// 地址：0x42058b04
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_PLTE(int param_1,int param_2,undefined4 *param_3,uint *param_4)

{
  ushort uVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != 0 && param_2 != 0) &&
     (uVar2 = 0, ((uint)(param_3 != (undefined4 *)0x0) & *(uint *)(param_2 + 8) >> 3) != 0)) {
    uVar2 = 8;
    uVar1 = *(ushort *)(param_2 + 0x14);
    *param_3 = *(undefined4 *)(param_2 + 0x10);
    *param_4 = (uint)uVar1;
  }
  return uVar2;
}
