// 功能：实现 opus_multistream_packet_pad：处理相关业务逻辑；调用 FUN_0003044c、opus_packet_pad，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：opus_multistream_packet_pad
// 地址：0x36360
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_packet_pad(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_98;
  undefined1 uStack_8d;
  int local_8c;
  undefined1 auStack_88 [100];

  if (0 < param_2) {
    if (param_2 == param_3) {
      return 0;
    }
    if (param_2 <= param_3) {
      if (param_4 < 2) {
        local_98 = param_3;
      }
      else {
        iVar2 = 0;
        iVar3 = param_2;
        while( true ) {
          iVar2 = iVar2 + 1;
          iVar1 = FUN_0003044c(param_1,iVar3,1,&uStack_8d,0,auStack_88,0,&local_8c);
          if (iVar1 < 0) {
            return iVar1;
          }
          param_1 = param_1 + local_8c;
          iVar3 = iVar3 - local_8c;
          if (param_4 + -1 == iVar2) break;
          if (iVar3 < 1) {
            return -4;
          }
        }
        local_98 = (param_3 - param_2) + iVar3;
        param_2 = iVar3;
      }
      iVar3 = opus_packet_pad(param_1,param_2,local_98);
      return iVar3;
    }
  }
  return -1;
}
