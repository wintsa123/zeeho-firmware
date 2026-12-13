// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：_gfortran_transfer_array
// 地址：0x945bc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_array(uint *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __n;
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;

  if ((*param_1 & 3) == 0) {
    if (((param_1[0x27] == 0) || (*(int *)(param_1[0x27] + 0xc4) == 0)) ||
       (-1 < (int)((uint)*(byte *)((int)param_1 + 0xca) << 0x1d))) {
      FUN_000944a4(param_1,param_2,param_3);
    }
    else {
      __n = (short)*(char *)((int)param_2 + 0x10) * 0xc + 0x18;
      local_28 = (void *)FUN_0002298c(__n);
      memcpy(local_28,param_2,__n);
      local_24 = param_3;
      local_20 = param_4;
      FUN_0009cf64(*(undefined4 *)(param_1[0x27] + 0xc4),&local_28,3);
    }
  }
  return;
}
