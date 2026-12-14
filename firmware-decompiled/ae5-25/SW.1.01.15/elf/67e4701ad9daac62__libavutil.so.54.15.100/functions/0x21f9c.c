// 功能：实现 av_image_alloc：初始化、分配或创建对象并建立所需关联；调用 av_pix_fmt_desc_get、av_image_check_size、av_image_fill_linesizes、av_image_fill_pointers、av_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_image_alloc
// 地址：0x21f9c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_image_alloc(int param_1,uint *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                  int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *__ptr;

  iVar2 = av_pix_fmt_desc_get(param_5);
  if (iVar2 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = av_image_check_size(param_3,param_4,0);
    if (-1 < iVar3) {
      if (7 < param_6) {
        param_3 = param_3 + 7 & 0xfffffff8;
      }
      iVar3 = av_image_fill_linesizes(param_2,param_5,param_3);
      if (-1 < iVar3) {
        uVar1 = -param_6;
        *param_2 = (*param_2 + param_6) - 1 & uVar1;
        param_2[1] = (param_2[1] + param_6) - 1 & uVar1;
        param_2[2] = (param_2[2] + param_6) - 1 & uVar1;
        param_2[3] = (param_2[3] + param_6) - 1 & uVar1;
        iVar3 = av_image_fill_pointers(param_1,param_5,param_4,0,param_2);
        if (-1 < iVar3) {
          __ptr = (void *)av_malloc(param_6 + iVar3);
          if (__ptr == (void *)0x0) {
            iVar3 = -0xc;
          }
          else {
            iVar3 = av_image_fill_pointers(param_1,param_5,param_4,__ptr,param_2);
            if (iVar3 < 0) {
              av_free(__ptr);
            }
            else if ((*(byte *)(iVar2 + 7) & 0x42) != 0) {
              avpriv_set_systematic_pal2(*(undefined4 *)(param_1 + 4),param_5);
            }
          }
        }
      }
    }
  }
  return iVar3;
}
