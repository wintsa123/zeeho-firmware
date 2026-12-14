// 功能：实现 png_get_oFFs：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x100。
// 名称：png_get_oFFs
// 地址：0x420588ec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_get_oFFs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = 0;
  if (((param_1 != 0 && param_2 != 0) && (uVar2 = 0, (*(uint *)(param_2 + 8) & 0x100) != 0)) &&
     (uVar2 = 0,
     param_5 != (uint *)0x0 && (param_3 != (undefined4 *)0x0 && param_4 != (undefined4 *)0x0))) {
    uVar2 = 0x100;
    uVar3 = *(undefined4 *)(param_2 + 0xb8);
    bVar1 = *(byte *)(param_2 + 0xbc);
    *param_3 = *(undefined4 *)(param_2 + 0xb4);
    *param_4 = uVar3;
    *param_5 = (uint)bVar1;
  }
  return uVar2;
}
