// 功能：实现 nmea_igen_rotate_loop：处理相关业务逻辑；调用 nmea_time_now、VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nmea_igen_rotate_loop
// 地址：0x129d8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_igen_rotate_loop(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 uVar3;
  double dVar4;
  double dVar5;

  iVar2 = *(int *)(param_2 + 0x74);
  if (iVar2 == 0) {
    nmea_time_now(param_2 + 4);
  }
  else {
    dVar5 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = (double)VectorSignedToFloat(*(int *)(param_2 + 0x84) + 5,(byte)(in_fpscr >> 0x16) & 3);
    nmea_time_now(param_2 + 4);
    if (0 < iVar2) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (360.0 <= dVar4) {
          uVar3 = (undefined4)(longlong)(dVar4 - 360.0);
        }
        else {
          uVar3 = (undefined4)(longlong)dVar4;
        }
        *(undefined4 *)(param_2 + 0x84) = uVar3;
        dVar4 = dVar4 + 360.0 / dVar5;
        param_2 = param_2 + 0x14;
      } while (iVar2 != iVar1);
      return 1;
    }
  }
  return 1;
}
