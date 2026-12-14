// 功能：实现 av_shrink_packet：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：av_shrink_packet
// 地址：0x99b4c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_shrink_packet(int param_1,int param_2)

{
  undefined4 *puVar1;

  if (param_2 < *(int *)(param_1 + 0x1c)) {
    *(int *)(param_1 + 0x1c) = param_2;
    puVar1 = (undefined4 *)(param_2 + *(int *)(param_1 + 0x18));
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return;
}
