// 功能：实现 av_get_padded_bits_per_pixel：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_get_padded_bits_per_pixel
// 地址：0x2a7ac
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_get_padded_bits_per_pixel(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int local_18 [5];

  local_18[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  cVar1 = *(char *)(param_1 + 4);
  local_18[0] = 0;
  uVar2 = (uint)*(byte *)(param_1 + 6) + (uint)*(byte *)(param_1 + 5);
  iVar3 = 0;
  if (cVar1 != '\0') {
    local_18[*(byte *)(param_1 + 8) & 3] =
         ((*(byte *)(param_1 + 8) & 0x1f) >> 2) + 1 << (uVar2 & 0xff);
    if (((cVar1 != '\x01') &&
        (local_18[*(byte *)(param_1 + 10) & 3] = ((*(byte *)(param_1 + 10) & 0x1f) >> 2) + 1,
        cVar1 != '\x02')) &&
       (local_18[*(byte *)(param_1 + 0xc) & 3] = ((*(byte *)(param_1 + 0xc) & 0x1f) >> 2) + 1,
       cVar1 != '\x03')) {
      local_18[*(byte *)(param_1 + 0xe) & 3] =
           ((*(byte *)(param_1 + 0xe) & 0x1f) >> 2) + 1 << (uVar2 & 0xff);
    }
    iVar3 = local_18[0] + local_18[1] + local_18[2] + local_18[3];
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1d)) {
    iVar3 = iVar3 << 3;
  }
  return iVar3 >> (uVar2 & 0xff);
}
