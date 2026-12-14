// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、av_frame_ref、FUN_001400b0、av_dict_set，使用字符串 "stereo_mode"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00110514
// 地址：0x110514
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00110514(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_3 + 0x50));
  iVar3 = av_frame_ref(param_2,param_3);
  if (-1 < iVar3) {
    uVar4 = FUN_001400b0(param_1);
    av_dict_set(param_2 + 0x72,"stereo_mode",uVar4,0,param_4);
    if (*(int *)(param_3 + 0x868) == 0) {
      param_2[0x15] = 1;
    }
    if ((*(int *)(param_3 + 0x86c) != 0) && (cVar1 = *(char *)(iVar2 + 4), cVar1 != '\0')) {
      iVar5 = *(int *)(param_3 + 0x870);
      uVar6 = *(uint *)(param_1 + 0xe88);
      iVar3 = *(int *)(param_3 + 0x874);
      *param_2 = *param_2 + param_2[8] * iVar3 + (iVar5 << (uVar6 & 0xff));
      if (cVar1 != '\x01') {
        iVar3 = iVar3 >> *(sbyte *)(iVar2 + 6);
        iVar2 = (iVar5 >> *(sbyte *)(iVar2 + 5)) << (uVar6 & 0xff);
        param_2[1] = param_2[1] + param_2[9] * iVar3 + iVar2;
        if ((((cVar1 != '\x02') &&
             (param_2[2] = param_2[2] + param_2[10] * iVar3 + iVar2, cVar1 != '\x03')) &&
            (param_2[3] = param_2[3] + param_2[0xb] * iVar3 + iVar2, cVar1 != '\x04')) &&
           (((param_2[4] = param_2[4] + param_2[0xc] * iVar3 + iVar2, cVar1 != '\x05' &&
             (param_2[5] = param_2[5] + param_2[0xd] * iVar3 + iVar2, cVar1 != '\x06')) &&
            (param_2[6] = param_2[6] + param_2[0xe] * iVar3 + iVar2, cVar1 != '\a')))) {
          param_2[7] = param_2[0xf] * iVar3 + iVar2 + param_2[7];
        }
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}
