// 功能：实现 png_get_tRNS：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_tRNS
// 地址：0x181be
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_tRNS(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if ((*(uint *)(param_2 + 8) & 0x10) != 0) {
        if (*(char *)(param_2 + 0x19) == '\x03') {
          if (param_3 == (undefined4 *)0x0) {
            uVar1 = 0;
          }
          else {
            *param_3 = *(undefined4 *)(param_2 + 0x9c);
            uVar1 = 0x10;
          }
          if (param_5 != (int *)0x0) {
            *param_5 = param_2 + 0xa0;
          }
        }
        else {
          if (param_5 == (int *)0x0) {
            uVar1 = 0;
          }
          else {
            *param_5 = param_2 + 0xa0;
            uVar1 = 0x10;
          }
          if (param_3 != (undefined4 *)0x0) {
            *param_3 = 0;
          }
        }
        if (param_4 != (uint *)0x0) {
          uVar1 = 0x10;
          *param_4 = (uint)*(ushort *)(param_2 + 0x16);
        }
      }
    }
  }
  return uVar1;
}
