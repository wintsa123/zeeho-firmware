// 功能：实现 av_find_best_pix_fmt_of_2：查询、读取或获取所需数据；调用 av_pix_fmt_desc_get、FUN_0002a8d4、av_get_padded_bits_per_pixel、av_get_pix_fmt_loss，操作全局量 LAB_0002b4d8，根据条件分支处理，读写参数对象字段。
// 名称：av_find_best_pix_fmt_of_2
// 地址：0x2b47c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_find_best_pix_fmt_of_2
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];

  iVar1 = av_pix_fmt_desc_get();
  uVar5 = 0xffffffff;
  iVar2 = av_pix_fmt_desc_get(param_2);
  if (param_5 != (uint *)0x0) {
    uVar5 = ~*param_5;
  }
  if (param_4 == 0) {
    uVar5 = uVar5 & 0xfffffff7;
  }
  iVar3 = FUN_0002a8d4(param_1,param_3,auStack_30,uVar5);
  iVar4 = FUN_0002a8d4(param_2,param_3,auStack_2c,uVar5);
  if (iVar3 == iVar4) {
    iVar3 = av_get_padded_bits_per_pixel(iVar2);
    iVar4 = av_get_padded_bits_per_pixel(iVar1);
    if (iVar3 == iVar4) {
      if (*(byte *)(iVar1 + 4) <= *(byte *)(iVar2 + 4)) goto LAB_0002b4d8;
    }
    else {
      iVar2 = av_get_padded_bits_per_pixel(iVar2);
      iVar1 = av_get_padded_bits_per_pixel(iVar1);
      if (iVar1 <= iVar2) goto LAB_0002b4d8;
    }
  }
  else if (iVar4 <= iVar3) goto LAB_0002b4d8;
  param_1 = param_2;
LAB_0002b4d8:
  if (param_5 != (uint *)0x0) {
    uVar5 = av_get_pix_fmt_loss(param_1,param_3,param_4);
    *param_5 = uVar5;
  }
  return param_1;
}
