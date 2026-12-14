// 功能：实现 png_get_cHRM_fixed：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_cHRM_fixed
// 地址：0x42058674
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

ushort png_get_cHRM_fixed(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                         undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,
                         undefined4 *param_8,undefined4 *param_9,undefined4 *param_10)

{
  ushort uVar1;

  uVar1 = 0;
  if ((param_1 != 0 && param_2 != 0) &&
     (uVar1 = *(ushort *)(param_2 + 0x72) & 2, (*(ushort *)(param_2 + 0x72) & 2) != 0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x44);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_2 + 0x48);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(param_2 + 0x2c);
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = *(undefined4 *)(param_2 + 0x30);
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = *(undefined4 *)(param_2 + 0x34);
    }
    if (param_8 != (undefined4 *)0x0) {
      *param_8 = *(undefined4 *)(param_2 + 0x38);
    }
    if (param_9 != (undefined4 *)0x0) {
      *param_9 = *(undefined4 *)(param_2 + 0x3c);
    }
    uVar1 = 4;
    if (param_10 != (undefined4 *)0x0) {
      uVar1 = 4;
      *param_10 = *(undefined4 *)(param_2 + 0x40);
    }
  }
  return uVar1;
}
