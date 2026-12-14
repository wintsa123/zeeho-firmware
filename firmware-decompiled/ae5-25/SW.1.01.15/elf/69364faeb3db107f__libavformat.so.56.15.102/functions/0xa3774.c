// 功能：实现 avformat_close_input：清理、释放相关资源或注销对象；调用 strcmp、av_free_packet、av_freep、avformat_free_context、avio_close，使用字符串 "image2"，根据条件分支处理，包含循环遍历。
// 名称：avformat_close_input
// 地址：0xa3774
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avformat_close_input(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_1c [2];

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    puVar4 = *(undefined4 **)(iVar3 + 4);
    uVar5 = *(undefined4 *)(iVar3 + 0x10);
    if (((puVar4 == (undefined4 *)0x0) || (iVar1 = strcmp((char *)*puVar4,"image2"), iVar1 == 0)) ||
       (-1 < (int)(puVar4[2] << 0x1f))) {
      if ((*(uint *)(iVar3 + 0x43c) & 0x80) != 0) {
        uVar5 = 0;
      }
    }
    else {
      uVar5 = 0;
    }
    iVar1 = *(int *)(iVar3 + 0x510);
    if (iVar1 != 0) {
      do {
        *(undefined4 *)(iVar3 + 0x510) = *(undefined4 *)(iVar1 + 0x50);
        local_1c[0] = iVar1;
        av_free_packet();
        av_freep(local_1c);
        iVar1 = *(int *)(iVar3 + 0x510);
      } while (iVar1 != 0);
    }
    iVar1 = *(int *)(iVar3 + 0x4f4);
    *(undefined4 *)(iVar3 + 0x514) = 0;
    if (iVar1 != 0) {
      do {
        *(undefined4 *)(iVar3 + 0x4f4) = *(undefined4 *)(iVar1 + 0x50);
        local_1c[0] = iVar1;
        av_free_packet();
        av_freep(local_1c);
        iVar1 = *(int *)(iVar3 + 0x4f4);
      } while (iVar1 != 0);
    }
    iVar1 = *(int *)(iVar3 + 0x508);
    *(undefined4 *)(iVar3 + 0x4f8) = 0;
    if (iVar1 != 0) {
      do {
        *(undefined4 *)(iVar3 + 0x508) = *(undefined4 *)(iVar1 + 0x50);
        local_1c[0] = iVar1;
        av_free_packet();
        av_freep(local_1c);
        iVar1 = *(int *)(iVar3 + 0x508);
      } while (iVar1 != 0);
    }
    *(undefined4 *)(iVar3 + 0x518) = 2500000;
    *(undefined4 *)(iVar3 + 0x50c) = 0;
    if ((*(int *)(iVar3 + 4) != 0) &&
       (pcVar2 = *(code **)(*(int *)(iVar3 + 4) + 0x34), pcVar2 != (code *)0x0)) {
      (*pcVar2)(iVar3);
    }
    avformat_free_context(iVar3);
    *param_1 = 0;
    avio_close(uVar5);
  }
  return;
}
