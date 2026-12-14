// 功能：实现 curl_mime_encoder：处理相关业务逻辑；调用 curl_strequal，使用字符串 "binary"，并访问全局量 PTR_s_binary_0007475c，根据条件分支处理。
// 名称：curl_mime_encoder
// 地址：0x36450
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_mime_encoder(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return 0x2b;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  uVar4 = 0;
  if (param_2 != 0) {
    uVar4 = 0x2b;
    pcVar2 = "binary";
    ppuVar3 = &PTR_s_binary_0007475c;
    do {
      iVar1 = curl_strequal(param_2,pcVar2);
      if (iVar1 != 0) {
        uVar4 = 0;
        *(undefined ***)(param_1 + 0x58) = ppuVar3;
      }
      ppuVar3 = ppuVar3 + 3;
      pcVar2 = *ppuVar3;
    } while (pcVar2 != (char *)0x0);
  }
  return uVar4;
}
