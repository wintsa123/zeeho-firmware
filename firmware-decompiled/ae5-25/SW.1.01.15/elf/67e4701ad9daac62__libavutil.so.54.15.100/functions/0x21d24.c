// 功能：实现 av_image_fill_pointers：处理相关业务逻辑；调用 av_pix_fmt_desc_get、FUN_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_image_fill_pointers
// 地址：0x21d24
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_image_fill_pointers(int *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  sbyte sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int local_40 [8];

  iVar6 = 0;
  iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40[0] = 0;
  local_40[1] = iVar7;
  local_40[2] = iVar10;
  local_40[3] = iVar9;
  iVar5 = av_pix_fmt_desc_get(param_2);
  *param_1 = iVar6;
  param_1[1] = iVar7;
  param_1[2] = iVar10;
  param_1[3] = iVar9;
  if ((iVar5 != 0) && (bVar1 = *(byte *)(iVar5 + 7), -1 < (int)((uint)bVar1 << 0x1c))) {
    iVar7 = *param_5;
    *param_1 = param_4;
    iVar6 = FUN_0003e3d0(0x7ffffbff,param_3);
    if (iVar7 <= iVar6) {
      iVar7 = param_3 * iVar7;
      if ((bVar1 & 0x42) != 0) {
        uVar8 = iVar7 + 3U & 0xfffffffc;
        param_1[1] = param_4 + uVar8;
        return uVar8 + 0x400;
      }
      bVar1 = *(byte *)(iVar5 + 10);
      bVar2 = *(byte *)(iVar5 + 0xc);
      bVar3 = *(byte *)(iVar5 + 0xe);
      local_40[*(byte *)(iVar5 + 8) & 3] = 1;
      local_40[bVar1 & 3] = 1;
      local_40[bVar2 & 3] = 1;
      local_40[bVar3 & 3] = 1;
      if (local_40[1] != 0) {
        sVar4 = *(sbyte *)(iVar5 + 6);
        param_4 = param_4 + iVar7;
        param_1[1] = param_4;
        iVar10 = param_5[1];
        iVar9 = (1 << sVar4) + param_3 + -1 >> sVar4;
        iVar6 = FUN_0003e3d0(0x7fffffff,iVar9);
        if (iVar6 < iVar10) {
          return -0x16;
        }
        iVar10 = iVar10 * iVar9;
        if (0x7fffffff - iVar10 < iVar7) {
          return -0x16;
        }
        iVar7 = iVar7 + iVar10;
        if (local_40[2] != 0) {
          iVar5 = param_5[2];
          iVar10 = iVar10 + param_4;
          param_1[2] = iVar10;
          if (iVar6 < iVar5) {
            return -0x16;
          }
          iVar5 = iVar5 * iVar9;
          if (0x7fffffff - iVar5 < iVar7) {
            return -0x16;
          }
          iVar7 = iVar7 + iVar5;
          if (local_40[3] != 0) {
            iVar9 = param_5[3];
            param_1[3] = iVar10 + iVar5;
            iVar6 = FUN_0003e3d0(0x7fffffff,param_3);
            if (iVar6 < iVar9) {
              return -0x16;
            }
            param_3 = param_3 * iVar9;
            if (0x7fffffff - param_3 < iVar7) {
              return -0x16;
            }
            iVar7 = iVar7 + param_3;
          }
        }
      }
      return iVar7;
    }
  }
  return -0x16;
}
