// 功能：实现 gal_pixel_to_color_wo_expantion：处理相关业务逻辑；操作全局量 LAB_000169fc、LAB_00016924，根据条件分支处理，读写参数对象字段，使用常量 0x211780、0x7fff、0x3ff。
// 名称：gal_pixel_to_color_wo_expantion
// 地址：0x168e8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

void gal_pixel_to_color_wo_expantion(int param_1,uint param_2,byte *param_3)

{
  byte bVar2;
  byte bVar1;
  byte bVar3;
  byte bVar4;

  *param_3 = 0xff;
  bVar4 = (byte)param_2;
  if (param_1 == 0x211780) {
    *param_3 = (byte)(param_2 >> 0xf);
LAB_000169fc:
    param_3[1] = (byte)((param_2 & 0x7fff) >> 10);
    param_3[2] = (byte)((param_2 & 0x3ff) >> 5);
    param_3[3] = bVar4 & 0x1f;
    return;
  }
  bVar1 = (byte)(param_2 >> 8);
  bVar2 = (byte)(param_2 >> 0x10);
  bVar3 = (byte)(param_2 >> 0x18);
  if (param_1 < 0x211781) {
    if (param_1 == 0x20079c) goto LAB_000169fc;
    if (param_1 < 0x20079d) {
      if (param_1 == 0x100407) {
        param_3[1] = (byte)((param_2 & 0xff) >> 5);
        param_3[2] = (byte)((param_2 & 0x1f) >> 2);
        param_3[3] = bVar4 & 3;
        return;
      }
      if (param_1 == 0x20061b) goto LAB_00016924;
      if (param_1 == -0x7fbe73f3) {
        param_3[3] = bVar4;
        *param_3 = ~bVar3;
        param_3[1] = bVar2;
        param_3[2] = bVar1;
        return;
      }
    }
    else {
      if (param_1 == 0x20079d) {
        param_3[1] = bVar4 & 0x1f;
        param_3[2] = (byte)((param_2 & 0x3ff) >> 5);
        param_3[3] = (byte)((param_2 & 0x7fff) >> 10);
        return;
      }
      if (param_1 == 0x200801) {
        param_3[1] = (byte)((param_2 & 0xffff) >> 0xb);
        param_3[2] = (byte)((param_2 & 0x7ff) >> 5);
        param_3[3] = bVar4 & 0x1f;
        return;
      }
    }
  }
  else {
    if (param_1 == 0x214613) {
      param_3[2] = bVar1 & 0xf;
      param_3[1] = (byte)(param_2 >> 0xc);
      param_3[3] = (byte)((param_2 & 0xff) >> 4);
      *param_3 = bVar4 & 0xf;
      return;
    }
    if (0x214613 < param_1) {
      if (param_1 != 0x400c03) {
        if (param_1 == 0x418c04) {
          *param_3 = bVar3;
        }
        else if (param_1 != 0x300c02) goto LAB_000169e0;
      }
      param_3[3] = bVar4;
      param_3[1] = bVar2;
      param_3[2] = bVar1;
      return;
    }
    if (param_1 == 0x212711) {
      param_3[1] = (byte)((param_2 & 0x3fff) >> 9);
      *param_3 = (byte)(param_2 >> 0xe);
      param_3[2] = (byte)((param_2 & 0x1ff) >> 4);
      param_3[3] = bVar4 & 0xf;
      return;
    }
    if (param_1 == 0x214612) {
      *param_3 = (byte)(param_2 >> 0xc);
LAB_00016924:
      param_3[1] = bVar1 & 0xf;
      param_3[2] = (byte)((param_2 & 0xff) >> 4);
      param_3[3] = bVar4 & 0xf;
      return;
    }
  }
LAB_000169e0:
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  return;
}
