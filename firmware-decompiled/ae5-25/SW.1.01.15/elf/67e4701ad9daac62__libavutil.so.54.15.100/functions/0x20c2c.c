// 功能：实现 av_frame_get_plane_buffer：查询、读取或获取所需数据；调用 av_sample_fmt_is_planar，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_frame_get_plane_buffer
// 地址：0x20c2c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_frame_get_plane_buffer(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar4 = 4;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x1d0);
    if (iVar4 == 0) {
      return 0;
    }
    iVar1 = av_sample_fmt_is_planar(*(undefined4 *)(param_1 + 0x50));
    if (iVar1 == 0) {
      iVar4 = 1;
    }
  }
  if ((param_2 < iVar4 && -1 < param_2) &&
     (uVar2 = *(uint *)(*(int *)(param_1 + 0x40) + param_2 * 4), uVar2 != 0)) {
    iVar4 = *(int *)(param_1 + 0x168);
    if (iVar4 != 0) {
      if ((*(uint *)(iVar4 + 4) <= uVar2) && (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
        return iVar4;
      }
      iVar4 = *(int *)(param_1 + 0x16c);
      if (iVar4 != 0) {
        if ((*(uint *)(iVar4 + 4) <= uVar2) && (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8)))
        {
          return iVar4;
        }
        iVar4 = *(int *)(param_1 + 0x170);
        if (iVar4 != 0) {
          if ((*(uint *)(iVar4 + 4) <= uVar2) &&
             (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
            return iVar4;
          }
          iVar4 = *(int *)(param_1 + 0x174);
          if (iVar4 != 0) {
            if ((*(uint *)(iVar4 + 4) <= uVar2) &&
               (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
              return iVar4;
            }
            iVar4 = *(int *)(param_1 + 0x178);
            if (iVar4 != 0) {
              if ((*(uint *)(iVar4 + 4) <= uVar2) &&
                 (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                return iVar4;
              }
              iVar4 = *(int *)(param_1 + 0x17c);
              if (iVar4 != 0) {
                if ((*(uint *)(iVar4 + 4) <= uVar2) &&
                   (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                  return iVar4;
                }
                iVar4 = *(int *)(param_1 + 0x180);
                if (iVar4 != 0) {
                  if ((*(uint *)(iVar4 + 4) <= uVar2) &&
                     (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                    return iVar4;
                  }
                  iVar4 = *(int *)(param_1 + 0x184);
                  if (((iVar4 != 0) && (*(uint *)(iVar4 + 4) <= uVar2)) &&
                     (uVar2 < *(uint *)(iVar4 + 4) + *(int *)(iVar4 + 8))) {
                    return iVar4;
                  }
                }
              }
            }
          }
        }
      }
    }
    if (0 < *(int *)(param_1 + 0x18c)) {
      iVar4 = 0;
      piVar3 = (int *)(*(int *)(param_1 + 0x188) + -4);
      do {
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
        iVar4 = iVar4 + 1;
        if ((*(uint *)(iVar1 + 4) <= uVar2) && (uVar2 < *(uint *)(iVar1 + 4) + *(int *)(iVar1 + 8)))
        {
          return iVar1;
        }
      } while (*(int *)(param_1 + 0x18c) != iVar4);
    }
  }
  return 0;
}
