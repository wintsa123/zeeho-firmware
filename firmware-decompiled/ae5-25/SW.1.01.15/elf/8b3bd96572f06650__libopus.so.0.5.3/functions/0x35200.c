// 功能：实现 opus_multistream_encoder_get_size：检查条件或比较数据并返回判断结果；调用 SBORROW4、opus_encoder_get_size，根据条件分支处理，返回处理结果。
// 名称：opus_multistream_encoder_get_size
// 地址：0x35200
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_encoder_get_size(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = param_1 == param_2;
  iVar1 = param_1 - param_2;
  if (param_1 >= param_2) {
    bVar3 = param_1 == 0;
    iVar1 = param_1;
  }
  if ((bVar3 || iVar1 < 0 != (param_1 < param_2 && SBORROW4(param_1,param_2))) || param_2 < 0) {
    return 0;
  }
  iVar1 = opus_encoder_get_size(2);
  iVar2 = opus_encoder_get_size(1);
  return (param_1 - param_2) * (iVar2 + 3U & 0xfffffffc) +
         param_2 * (iVar1 + 3U & 0xfffffffc) + 0x130;
}
