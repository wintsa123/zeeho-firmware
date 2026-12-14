// 功能：实现 avformat_queue_attached_pictures：处理相关业务逻辑；调用 memcpy、av_buffer_ref、av_mallocz、av_log，使用字符串 "Attached picture on stream %d has invalid siz…"，并访问全局量 LAB_0009d3b2，根据条件分支处理。
// 名称：avformat_queue_attached_pictures
// 地址：0x9d364
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avformat_queue_attached_pictures(int param_1)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_70 [7];
  int local_54;

  uVar1 = *(uint *)(param_1 + 0x18);
  if (uVar1 == 0) {
    return 0;
  }
  uVar2 = 0;
  do {
    while ((iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + uVar2 * 4),
           -1 < *(int *)(iVar3 + 0x48) << 0x15 || (0x2f < *(int *)(iVar3 + 0x4c)))) {
LAB_0009d3b2:
      uVar2 = uVar2 + 1;
      if (uVar1 <= uVar2) {
        return 0;
      }
    }
    memcpy(local_70,(void *)(iVar3 + 0x68),0x50);
    iVar4 = *(int *)(iVar3 + 0x84);
    if (0 < iVar4) {
      iVar3 = av_buffer_ref(*(undefined4 *)(iVar3 + 0x68));
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      __dest = (void *)av_mallocz(0x58);
      if (__dest != (void *)0x0) {
        if (*(int *)(param_1 + 0x508) == 0) {
          *(void **)(param_1 + 0x508) = __dest;
        }
        else {
          *(void **)(*(int *)(param_1 + 0x50c) + 0x50) = __dest;
        }
        *(void **)(param_1 + 0x50c) = __dest;
        local_70[0] = iVar3;
        local_54 = iVar4;
        memcpy(__dest,local_70,0x50);
      }
      uVar1 = *(uint *)(param_1 + 0x18);
      goto LAB_0009d3b2;
    }
    av_log(param_1,0x18,"Attached picture on stream %d has invalid size, ignoring\n",uVar2);
    uVar1 = *(uint *)(param_1 + 0x18);
    uVar2 = uVar2 + 1;
    if (uVar1 <= uVar2) {
      return 0;
    }
  } while( true );
}
