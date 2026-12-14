// 功能：实现 av_dup_packet：处理相关业务逻辑；调用 av_buffer_realloc、memcpy、av_free_packet，操作全局量 LAB_00099dc6，根据条件分支处理，读写参数对象字段。
// 名称：av_dup_packet
// 地址：0x99db0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_dup_packet(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *__src;
  int iVar3;
  void *__dest;

  if (*param_1 != 0) {
    return 0;
  }
  __src = (void *)param_1[6];
  if ((__src == (void *)0x0) || (param_1[0xd] != 0)) {
LAB_00099dc6:
    uVar1 = 0;
  }
  else {
    iVar3 = param_1[10];
    param_1[6] = 0;
    param_1[10] = 0;
    if ((uint)param_1[7] < 0xffffffe0) {
      av_buffer_realloc(param_1,param_1[7] + 0x20);
      if ((*param_1 != 0) && (__dest = *(void **)(*param_1 + 4), __dest != (void *)0x0)) {
        memcpy(__dest,__src,param_1[7]);
        puVar2 = (undefined4 *)(param_1[7] + (int)__dest);
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[4] = 0;
        puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        param_1[6] = (int)__dest;
        param_1[0xd] = 0x99a81;
        if (param_1[0xb] != 0) {
          param_1[10] = iVar3;
          return 0;
        }
        goto LAB_00099dc6;
      }
    }
    av_free_packet(param_1);
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
