// 功能：实现 av_match_list：检查条件或比较数据并返回判断结果；调用 strchr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：av_match_list
// 地址：0x1a054
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_match_list(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte *__s;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  while( true ) {
    if (param_1 == (byte *)0x0) {
      return 0;
    }
    bVar1 = *param_1;
    if (bVar1 == 0) break;
    __s = param_2;
    while ((__s != (byte *)0x0 && (uVar4 = (uint)*__s, uVar4 != 0))) {
      uVar3 = (uint)bVar1;
      pbVar6 = __s;
      pbVar5 = param_1;
      while( true ) {
        pbVar5 = pbVar5 + 1;
        if ((uVar3 != uVar4) &&
           (((int)(short)uVar3 * (int)(short)uVar4 != 0 || (uVar3 + uVar4 != param_3)))) break;
        if ((pbVar5 + ~(uint)param_1 != (byte *)0x0) && (uVar3 == 0 || param_3 == uVar3)) {
          return 1;
        }
        uVar3 = (uint)*pbVar5;
        pbVar6 = pbVar6 + 1;
        uVar4 = (uint)*pbVar6;
      }
      __s = (byte *)strchr((char *)__s,param_3);
      if (__s != (byte *)0x0) {
        __s = __s + 1;
      }
    }
    pcVar2 = strchr((char *)param_1,param_3);
    if (pcVar2 == (char *)0x0) {
      param_1 = (byte *)0x0;
    }
    else {
      param_1 = (byte *)(pcVar2 + 1);
    }
  }
  return 0;
}
