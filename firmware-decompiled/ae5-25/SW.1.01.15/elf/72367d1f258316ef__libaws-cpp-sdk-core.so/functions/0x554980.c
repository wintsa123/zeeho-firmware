// 功能：判断字符串是否为合法 IPv4 地址；入参 param_1、param_2，主要调用 __isoc99_sscanf，返回状态码（0 成功、-1 失败等）。
// 名称：aws_is_ipv4
// 地址：0x554980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_is_ipv4(uint param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_28 [3];
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;

  if (param_1 < 0x10) {
    local_1c = 0;
    local_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    memcpy(&local_1c,param_2,param_1);
    stack0xffffffdc = 0;
    local_28[0] = 0;
    iVar1 = __isoc99_sscanf(&local_1c,"%03hu.%03hu.%03hu.%03hu%1s",local_28 + 2,auStack_22,
                            auStack_20,auStack_1e,local_28);
    if (iVar1 == 4) {
      for (local_c = 0; local_c < 4; local_c = local_c + 1) {
        if (0xff < local_28[local_c + 2]) {
          return 0;
        }
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
