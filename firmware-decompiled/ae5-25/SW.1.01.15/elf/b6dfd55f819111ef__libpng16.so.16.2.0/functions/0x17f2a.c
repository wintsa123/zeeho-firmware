// 功能：实现 png_get_IHDR：查询、读取或获取所需数据；调用 FUN_00015864，根据条件分支处理，读写参数对象字段。
// 名称：png_get_IHDR
// 地址：0x17f2a
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4
png_get_IHDR(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
            uint *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 != 0) {
    if (param_2 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else if (param_3 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else if (param_4 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else if (param_5 == (uint *)0x0) {
      uVar2 = 0;
    }
    else if (param_6 == (uint *)0x0) {
      uVar2 = 0;
    }
    else {
      bVar1 = *(byte *)((int)param_2 + 0x1a);
      *param_3 = *param_2;
      *param_4 = param_2[1];
      *param_5 = (uint)*(byte *)(param_2 + 6);
      *param_6 = (uint)*(byte *)((int)param_2 + 0x19);
      if (param_8 != (uint *)0x0) {
        *param_8 = (uint)bVar1;
      }
      if (param_9 != (uint *)0x0) {
        *param_9 = (uint)*(byte *)((int)param_2 + 0x1b);
      }
      if (param_7 != (uint *)0x0) {
        *param_7 = (uint)*(byte *)(param_2 + 7);
      }
      FUN_00015864();
      uVar2 = 1;
    }
  }
  return uVar2;
}
