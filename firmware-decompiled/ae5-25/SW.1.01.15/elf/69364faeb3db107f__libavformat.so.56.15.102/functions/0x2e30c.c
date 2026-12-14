// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、avio_alloc_context、av_free，操作全局量 PTR_s_AVIOContext_000e3e00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002e30c
// 地址：0x2e30c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e30c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 + 0x14);
  iVar5 = iVar6;
  if (iVar6 == 0) {
    iVar5 = 0x8000;
  }
  iVar1 = av_malloc(iVar5);
  if (iVar1 == 0) {
    uVar4 = 0xfffffff4;
  }
  else {
    puVar2 = (undefined4 *)
             avio_alloc_context(iVar1,iVar5,*(uint *)(param_2 + 0x10) & 2,param_2,FUN_0002d894 + 1,
                                ffurl_write + 1,ffurl_seek + 1);
    *param_1 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      av_free(iVar1);
      uVar4 = 0xfffffff4;
    }
    else {
      iVar1 = *(int *)(param_2 + 0x18);
      iVar5 = *(int *)(param_2 + 4);
      uVar3 = *(uint *)(param_2 + 0x10);
      puVar2[0xf] = iVar6;
      puVar2[0x16] = (uint)(iVar1 == 0);
      puVar2[0x1a] = uVar3 & 0x8000;
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)(iVar5 + 0x24);
        puVar2[0x14] = *(undefined4 *)(iVar5 + 0x20);
        puVar2[0x15] = uVar4;
      }
      uVar4 = 0;
      *puVar2 = &PTR_s_AVIOContext_000e3e00;
    }
  }
  return uVar4;
}
