// 功能：实现 base64_encode_http：转换、编码或序列化数据；调用 CarbitECSDK::Base64::base64_encode_http、std::__cxx11::string::_M_mutate，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历。
// 名称：base64_encode_http
// 地址：0x1810e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Base64::base64_encode_http(std::__cxx11::string const&) */

string * CarbitECSDK::Base64::base64_encode_http(string *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  string sVar4;
  undefined4 *in_r2;
  uint uVar5;
  string *psVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  string *psVar10;
  uint uVar11;
  uint uVar12;
  uint local_48;

  pbVar8 = (byte *)*in_r2;
  psVar10 = param_1 + 8;
  uVar12 = 0;
  uVar5 = in_r2[1];
  local_48 = 0;
  *(string **)param_1 = psVar10;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  psVar6 = psVar10;
  pbVar9 = pbVar8;
  while( true ) {
    bVar1 = *pbVar9;
    uVar11 = uVar12 + 1;
    bVar2 = pbVar9[1];
    bVar3 = pbVar9[2];
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + ((bVar1 ^ 100) >> 2) + 0x40);
    if (psVar10 == psVar6) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = *(uint *)(param_1 + 8);
    }
    if (uVar7 < uVar11) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = sVar4;
    *(uint *)(param_1 + 4) = uVar11;
    *(undefined1 *)(*(int *)param_1 + uVar11) = 0;
    psVar6 = *(string **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (((bVar1 ^ 0x66) & 3) << 4 | (uint)(bVar2 >> 4)) + 0x40);
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    uVar7 = uVar12 + 1;
    if (uVar11 < uVar7) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = sVar4;
    *(uint *)(param_1 + 4) = uVar7;
    *(undefined1 *)(*(int *)param_1 + uVar7) = 0;
    uVar11 = *(uint *)(param_1 + 4);
    psVar6 = *(string **)param_1;
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + ((bVar2 & 0xf) << 2 | (uint)(bVar3 >> 6)) + 0x40);
    uVar12 = uVar11 + 1;
    if (psVar10 == psVar6) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = *(uint *)(param_1 + 8);
    }
    if (uVar7 < uVar12) {
      std::__cxx11::string::_M_mutate(param_1,uVar11,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar11] = sVar4;
    *(uint *)(param_1 + 4) = uVar12;
    *(undefined1 *)(*(int *)param_1 + uVar12) = 0;
    psVar6 = *(string **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (bVar3 & 0x3f) + 0x40);
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    uVar7 = uVar12 + 1;
    if (uVar11 < uVar7) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = sVar4;
    pbVar9 = pbVar9 + 3;
    *(uint *)(param_1 + 4) = uVar7;
    *(undefined1 *)(*(int *)param_1 + uVar7) = 0;
    uVar11 = local_48 + 3;
    if (uVar5 - 3 < uVar11) break;
    psVar6 = *(string **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    local_48 = uVar11;
  }
  uVar5 = uVar5 % 3;
  if (uVar5 == 1) {
    uVar12 = *(uint *)(param_1 + 4);
    bVar1 = pbVar8[uVar11];
    uVar5 = uVar12 + 1;
    psVar6 = *(string **)param_1;
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + ((bVar1 ^ 100) >> 2) + 0x40);
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    if (uVar11 < uVar5) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = sVar4;
    *(uint *)(param_1 + 4) = uVar5;
    *(undefined1 *)(*(int *)param_1 + uVar5) = 0;
    psVar6 = *(string **)param_1;
    uVar5 = *(uint *)(param_1 + 4);
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + ((bVar1 ^ 0x66) & 3) * 0x10 + 0x40);
    if (psVar10 == psVar6) {
      uVar12 = 0xf;
    }
    else {
      uVar12 = *(uint *)(param_1 + 8);
    }
    uVar11 = uVar5 + 1;
    if (uVar12 < uVar11) {
      std::__cxx11::string::_M_mutate(param_1,uVar5,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar5] = sVar4;
    *(uint *)(param_1 + 4) = uVar11;
    *(undefined1 *)(*(int *)param_1 + uVar11) = 0;
    psVar6 = *(string **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    uVar5 = uVar12 + 1;
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    if (uVar11 < uVar5) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = (string)0x4c;
  }
  else {
    if (uVar5 != 2) {
      return param_1;
    }
    psVar6 = *(string **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    bVar2 = pbVar8[uVar11];
    uVar5 = uVar12 + 1;
    bVar1 = pbVar8[local_48 + 4];
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + ((bVar2 ^ 100) >> 2) + 0x40);
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    if (uVar11 < uVar5) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = sVar4;
    *(uint *)(param_1 + 4) = uVar5;
    *(undefined1 *)(*(int *)param_1 + uVar5) = 0;
    psVar6 = *(string **)param_1;
    uVar5 = *(uint *)(param_1 + 4);
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (((bVar2 ^ 0x66) & 3) << 4 | (uint)(bVar1 >> 4)) + 0x40);
    uVar12 = uVar5 + 1;
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    if (uVar11 < uVar12) {
      std::__cxx11::string::_M_mutate(param_1,uVar5,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar5] = sVar4;
    *(uint *)(param_1 + 4) = uVar12;
    *(undefined1 *)(*(int *)param_1 + uVar12) = 0;
    psVar6 = *(string **)param_1;
    uVar12 = *(uint *)(param_1 + 4);
    sVar4 = *(string *)
             (
             "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/4WT6J0=uGOH7r2etw9FlZ5/UQXqjfPShRoNiBnYyacbDKC81E3kdmvMzp+sIVxAgL"
             + (bVar1 & 0xf) * 4 + 0x40);
    if (psVar10 == psVar6) {
      uVar11 = 0xf;
    }
    else {
      uVar11 = *(uint *)(param_1 + 8);
    }
    uVar5 = uVar12 + 1;
    if (uVar11 < uVar5) {
      std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
      psVar6 = *(string **)param_1;
    }
    psVar6[uVar12] = sVar4;
  }
  *(uint *)(param_1 + 4) = uVar5;
  *(undefined1 *)(*(int *)param_1 + uVar5) = 0;
  psVar6 = *(string **)param_1;
  uVar12 = *(uint *)(param_1 + 4);
  uVar5 = uVar12 + 1;
  if (psVar10 == psVar6) {
    uVar11 = 0xf;
  }
  else {
    uVar11 = *(uint *)(param_1 + 8);
  }
  if (uVar11 < uVar5) {
    std::__cxx11::string::_M_mutate(param_1,uVar12,0,(char *)0x0,1);
    psVar6 = *(string **)param_1;
  }
  psVar6[uVar12] = (string)0x4c;
  *(uint *)(param_1 + 4) = uVar5;
  *(undefined1 *)(*(int *)param_1 + uVar5) = 0;
  return param_1;
}
