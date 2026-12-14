// 功能：实现 av_pix_fmt_count_planes：检查条件或比较数据并返回判断结果；调用 av_pix_fmt_desc_get，根据条件分支处理，返回处理结果。
// 名称：av_pix_fmt_count_planes
// 地址：0x2ad8c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_pix_fmt_count_planes(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_18 [5];

  iVar2 = av_pix_fmt_desc_get();
  local_18[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18[0] = 0;
  if (iVar2 == 0) {
    iVar3 = -0x16;
  }
  else {
    cVar1 = *(char *)(iVar2 + 4);
    iVar3 = 0;
    if (cVar1 != '\0') {
      local_18[*(byte *)(iVar2 + 8) & 3] = 1;
      if (((cVar1 != '\x01') && (local_18[*(byte *)(iVar2 + 10) & 3] = 1, cVar1 != '\x02')) &&
         (local_18[*(byte *)(iVar2 + 0xc) & 3] = 1, cVar1 != '\x03')) {
        local_18[*(byte *)(iVar2 + 0xe) & 3] = 1;
      }
      iVar3 = local_18[1] + local_18[0] + local_18[2] + local_18[3];
    }
  }
  return iVar3;
}
