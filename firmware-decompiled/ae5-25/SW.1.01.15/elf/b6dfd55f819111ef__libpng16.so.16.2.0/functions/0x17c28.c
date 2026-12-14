// 功能：实现 png_get_cHRM_XYZ：查询、读取或获取所需数据；调用 VectorSignedToFloat，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_cHRM_XYZ
// 地址：0x17c28
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

ushort png_get_cHRM_XYZ(int param_1,int param_2,double *param_3,double *param_4,double *param_5,
                       double *param_6,double *param_7,double *param_8,double *param_9,
                       double *param_10,double *param_11)

{
  ushort uVar1;
  uint in_fpscr;
  double dVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(param_2 + 0x72) & 2;
      if ((*(ushort *)(param_2 + 0x72) & 2) != 0) {
        if (param_3 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x4c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_3 = dVar2 * 1e-05;
        }
        if (param_4 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x50),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_4 = dVar2 * 1e-05;
        }
        if (param_5 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x54),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_5 = dVar2 * 1e-05;
        }
        if (param_6 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x58),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_6 = dVar2 * 1e-05;
        }
        if (param_7 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x5c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_7 = dVar2 * 1e-05;
        }
        if (param_8 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x60),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_8 = dVar2 * 1e-05;
        }
        if (param_9 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 100),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_9 = dVar2 * 1e-05;
        }
        if (param_10 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x68),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_10 = dVar2 * 1e-05;
        }
        if (param_11 != (double *)0x0) {
          dVar2 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x6c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *param_11 = dVar2 * 1e-05;
        }
        uVar1 = 4;
      }
    }
  }
  return uVar1;
}
