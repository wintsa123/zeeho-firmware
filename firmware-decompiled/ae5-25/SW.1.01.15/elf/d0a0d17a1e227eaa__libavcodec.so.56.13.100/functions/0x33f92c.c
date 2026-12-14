// 功能：实现 av_fast_padded_malloc：初始化、分配或创建对象并建立所需关联；调用 av_freep、av_free、av_mallocz，根据条件分支处理，读写参数对象字段。
// 名称：av_fast_padded_malloc
// 地址：0x33f92c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_fast_padded_malloc(int *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;

  if (0xffffffdf < param_3) {
    av_freep();
    *param_2 = 0;
    return;
  }
  uVar2 = param_3 + 0x20;
  if ((uVar2 <= *param_2) && (*param_1 != 0)) {
    puVar3 = (undefined4 *)(param_3 + *param_1);
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = 0;
    puVar3[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  }
  uVar4 = (uVar2 * 0x11 >> 4) + 0x20;
  if (uVar4 < uVar2) {
    uVar4 = uVar2;
  }
  av_free();
  iVar1 = av_mallocz(uVar4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  *param_2 = uVar4;
  return;
}
