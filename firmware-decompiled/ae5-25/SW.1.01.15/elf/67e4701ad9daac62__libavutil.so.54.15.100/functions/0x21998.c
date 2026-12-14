// 功能：实现 av_hmac_final：处理相关业务逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_hmac_final
// 地址：0x21998
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_hmac_final(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte bStack_99;
  byte local_98 [132];

  if (param_3 < (uint)param_1[2]) {
    return 0xffffffea;
  }
  (*(code *)param_1[3])(*param_1);
  (*(code *)param_1[5])(*param_1);
  iVar1 = param_1[0x26];
  if (0 < iVar1) {
    pbVar2 = (byte *)((int)param_1 + 0x17);
    pbVar3 = &bStack_99;
    pbVar5 = pbVar2 + iVar1;
    do {
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
      *pbVar3 = *pbVar2 ^ 0x5c;
    } while (pbVar2 != pbVar5);
  }
  iVar4 = param_1[1];
  if (iVar1 < iVar4) {
    memset(local_98 + iVar1,0x5c,iVar4 - iVar1);
  }
  (*(code *)param_1[4])(*param_1,local_98,iVar4);
  (*(code *)param_1[4])(*param_1,param_2,param_1[2]);
  (*(code *)param_1[3])(*param_1,param_2);
  return param_1[2];
}
