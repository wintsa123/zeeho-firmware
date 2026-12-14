// 功能：实现 avcodec_get_type：查询、读取或获取所需数据；调用 avcodec_find_decoder、avcodec_find_encoder，根据条件分支处理，返回处理结果。
// 名称：avcodec_get_type
// 地址：0x3439e8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_get_type(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = avcodec_find_decoder();
  if ((iVar1 == 0) && (iVar1 = avcodec_find_encoder(param_1), iVar1 == 0)) {
    if (param_1 == 0) {
      return 0xffffffff;
    }
    uVar2 = 0;
    if (0xffff < param_1) {
      if (0x16fff < param_1) {
        if (param_1 < 0x18000) {
          uVar2 = 3;
        }
        else {
          uVar2 = 0xffffffff;
        }
        return uVar2;
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}
