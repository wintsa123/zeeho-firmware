// 功能：实现 opus_multistream_surround_encoder_get_size：检查条件或比较数据并返回判断结果；调用 opus_multistream_encoder_get_size，操作全局量 DAT_0003bf48、DAT_0003bf4c，根据条件分支处理，返回处理结果。
// 名称：opus_multistream_surround_encoder_get_size
// 地址：0x35248
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_surround_encoder_get_size(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  if (param_2 == 0) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar2 = opus_multistream_encoder_get_size(1);
      return iVar2;
    }
    iVar2 = 0;
  }
  else {
    uVar3 = param_1 - 1;
    bVar4 = uVar3 == 7;
    if (uVar3 < 8) {
      bVar4 = param_2 == 1;
    }
    if (bVar4) {
      iVar2 = *(int *)(&DAT_0003bf48 + uVar3 * 0x10);
      uVar1 = *(undefined4 *)(&DAT_0003bf4c + uVar3 * 0x10);
    }
    else {
      uVar1 = 0;
      if (param_2 != 0xff) {
        return 0;
      }
      iVar2 = param_1;
    }
    iVar2 = opus_multistream_encoder_get_size(iVar2,uVar1);
    if (2 < param_1) {
      return param_1 * 0x1e4 + iVar2;
    }
  }
  return iVar2;
}
