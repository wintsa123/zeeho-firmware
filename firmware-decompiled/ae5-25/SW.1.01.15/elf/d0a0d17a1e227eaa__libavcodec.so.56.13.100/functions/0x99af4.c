// 功能：实现 av_new_packet：初始化、分配或创建对象并建立所需关联；调用 av_buffer_realloc、av_init_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_new_packet
// 地址：0x99af4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_new_packet(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_14;

  local_14 = 0;
  if (param_2 < 0xffffffe0) {
    iVar1 = av_buffer_realloc(&local_14,param_2 + 0x20);
    if (-1 < iVar1) {
      puVar3 = (undefined4 *)(*(int *)(local_14 + 4) + param_2);
      *puVar3 = 0;
      puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar3[4] = 0;
      puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      av_init_packet(param_1);
      iVar1 = 0;
      iVar2 = *(int *)(local_14 + 4);
      *param_1 = local_14;
      param_1[0xd] = 0x99a81;
      param_1[6] = iVar2;
      param_1[7] = param_2;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
