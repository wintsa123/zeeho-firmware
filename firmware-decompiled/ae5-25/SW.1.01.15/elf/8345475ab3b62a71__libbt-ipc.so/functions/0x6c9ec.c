// 功能：返回指定 RFCOMM 信道的最大帧负载长度。
// 名称：rfcomm_get_max_frame_size
// 地址：0x6c9ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined2 rfcomm_get_max_frame_size(uint param_1)

{
  int *piVar1;

  piVar1 = (int *)DAT_00162e58;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (*(ushort *)(piVar1 + 4) == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  return *(undefined2 *)((int)piVar1 + 0x22);
}
