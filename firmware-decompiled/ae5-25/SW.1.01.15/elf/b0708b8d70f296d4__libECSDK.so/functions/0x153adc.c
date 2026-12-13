// 功能：读取 Question。
// 名称：getQuestion
// 地址：0x153adc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 *
getQuestion(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  mDNSPlatformMemZero(param_5,0x264,param_3,param_4,param_4);
  *(int *)(param_5 + 0x118) = param_4;
  if (param_4 == 0) {
    *(undefined2 *)(param_5 + 0x132) = 0xffff;
  }
  puVar1 = (undefined1 *)getDomainName(param_1,param_2,param_3,param_5 + 0x134);
  if (puVar1 == (undefined1 *)0x0) {
    debugf_("Malformed domain name in DNS question section");
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = puVar1 + 4;
    if (param_3 < puVar3) {
      puVar3 = (undefined1 *)0x0;
      debugf_("Malformed DNS question section -- no query type and class!");
    }
    else {
      uVar2 = DomainNameHashValue(param_5 + 0x134);
      *(undefined4 *)(param_5 + 4) = uVar2;
      *(ushort *)(param_5 + 0x234) = CONCAT11(*puVar1,puVar1[1]);
      *(ushort *)(param_5 + 0x236) = CONCAT11(puVar1[2],puVar1[3]);
    }
  }
  return puVar3;
}
