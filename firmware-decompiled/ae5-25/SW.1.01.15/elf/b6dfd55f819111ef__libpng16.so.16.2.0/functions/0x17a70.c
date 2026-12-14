// 功能：实现 png_get_pHYs_dpi：查询、读取或获取所需数据；调用 VectorUnsignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_pHYs_dpi
// 地址：0x17a70
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_pHYs_dpi(int param_1,int param_2,int *param_3,int *param_4,uint *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double dVar3;

  uVar2 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      if ((*(uint *)(param_2 + 8) & 0x80) != 0) {
        if (param_3 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          *param_3 = *(int *)(param_2 + 0xc0);
          uVar2 = 0x80;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = *(int *)(param_2 + 0xc4);
          uVar2 = 0x80;
        }
        if (param_5 != (uint *)0x0) {
          bVar1 = *(byte *)(param_2 + 200);
          *param_5 = (uint)bVar1;
          if (bVar1 == 1) {
            if (param_3 != (int *)0x0) {
              dVar3 = (double)VectorUnsignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
              dVar3 = dVar3 * 0.0254 + 0.5;
              *param_3 = (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
            }
            if (param_4 != (int *)0x0) {
              dVar3 = (double)VectorUnsignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
              dVar3 = dVar3 * 0.0254 + 0.5;
              *param_4 = (uint)(0.0 < dVar3) * (int)(longlong)dVar3;
            }
          }
          uVar2 = 0x80;
        }
      }
    }
  }
  return uVar2;
}
