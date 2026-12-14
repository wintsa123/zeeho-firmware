// 功能：实现 av_image_fill_max_pixsteps：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：av_image_fill_max_pixsteps
// 地址：0x21a40
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_image_fill_max_pixsteps(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = *(byte *)(param_3 + 8) & 3;
    uVar2 = (*(byte *)(param_3 + 8) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    uVar1 = *(byte *)(param_3 + 10) & 3;
    uVar2 = (*(byte *)(param_3 + 10) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    uVar1 = *(byte *)(param_3 + 0xc) & 3;
    uVar2 = (*(byte *)(param_3 + 0xc) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    uVar1 = *(byte *)(param_3 + 0xe) & 3;
    uVar2 = (*(byte *)(param_3 + 0xe) & 0x1f) >> 2;
    if ((int)param_1[uVar1] <= (int)uVar2) {
      param_1[uVar1] = uVar2 + 1;
    }
    return;
  }
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar2 = *(byte *)(param_3 + 8) & 3;
  uVar1 = (*(byte *)(param_3 + 8) & 0x1f) >> 2;
  if ((int)param_1[uVar2] <= (int)uVar1) {
    param_1[uVar2] = uVar1 + 1;
    param_2[uVar2] = 0;
  }
  uVar2 = *(byte *)(param_3 + 10) & 3;
  uVar1 = (*(byte *)(param_3 + 10) & 0x1f) >> 2;
  if ((int)param_1[uVar2] <= (int)uVar1) {
    param_1[uVar2] = uVar1 + 1;
    param_2[uVar2] = 1;
  }
  uVar2 = *(byte *)(param_3 + 0xc) & 3;
  uVar1 = (*(byte *)(param_3 + 0xc) & 0x1f) >> 2;
  if ((int)param_1[uVar2] <= (int)uVar1) {
    param_1[uVar2] = uVar1 + 1;
    param_2[uVar2] = 2;
  }
  uVar1 = *(byte *)(param_3 + 0xe) & 3;
  uVar2 = (*(byte *)(param_3 + 0xe) & 0x1f) >> 2;
  if ((int)param_1[uVar1] <= (int)uVar2) {
    param_1[uVar1] = uVar2 + 1;
    param_2[uVar1] = 3;
  }
  return;
}
