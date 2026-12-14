// 功能：实现 png_get_oFFs：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x100。
// 名称：png_get_oFFs
// 地址：0x17fa6
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_get_oFFs(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((*(uint *)(param_2 + 8) & 0x100) != 0) {
        if (param_3 == (undefined4 *)0x0) {
          uVar1 = 0;
        }
        else if (param_4 == (undefined4 *)0x0) {
          uVar1 = 0;
        }
        else if (param_5 == (uint *)0x0) {
          uVar1 = 0;
        }
        else {
          *param_3 = *(undefined4 *)(param_2 + 0xb4);
          uVar1 = 0x100;
          *param_4 = *(undefined4 *)(param_2 + 0xb8);
          *param_5 = (uint)*(byte *)(param_2 + 0xbc);
        }
      }
    }
  }
  return uVar1;
}
