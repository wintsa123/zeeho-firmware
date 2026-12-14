// 功能：实现 av_copy_packet：复制、移动或整理数据；调用 memcpy、av_buffer_ref、av_copy_packet_side_data、av_buffer_realloc、av_free_packet，操作全局量 LAB_00099e54，根据条件分支处理，读写参数对象字段。
// 名称：av_copy_packet
// 地址：0x99e30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_copy_packet(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *__dest;

  memcpy(param_1,param_2,0x50);
  param_1[6] = 0;
  param_1[10] = 0;
  if (*param_1 != 0) {
    iVar1 = av_buffer_ref(*param_2);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    iVar3 = *(int *)(iVar1 + 4);
    *param_1 = iVar1;
    param_1[6] = iVar3;
LAB_00099e54:
    param_1[0xd] = 0x99a81;
    if (param_1[0xb] == 0) {
      return 0;
    }
    uVar2 = av_copy_packet_side_data(param_1,param_2);
    return uVar2;
  }
  if ((uint)param_1[7] < 0xffffffe0) {
    av_buffer_realloc(param_1,param_1[7] + 0x20);
    if ((*param_1 != 0) && (__dest = *(void **)(*param_1 + 4), __dest != (void *)0x0)) {
      memcpy(__dest,(void *)param_2[6],param_1[7]);
      puVar4 = (undefined4 *)(param_1[7] + (int)__dest);
      *puVar4 = 0;
      puVar4[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar4[4] = 0;
      puVar4[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar4[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar4[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_1[6] = (int)__dest;
      goto LAB_00099e54;
    }
  }
  av_free_packet(param_1);
  return 0xfffffff4;
}
