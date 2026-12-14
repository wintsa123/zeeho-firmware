// 功能：实现 core_hex2str：处理相关业务逻辑；使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：core_hex2str
// 地址：0x331f6
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_hex2str(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;

  if (param_4 == 0) {
    pcVar3 = "0123456789ABCDEF";
  }
  else {
    pcVar3 = "0123456789abcdef";
  }
  pbVar1 = (byte *)(param_1 + -1);
  for (iVar2 = 0; iVar2 != param_2; iVar2 = iVar2 + 1) {
    pbVar1 = pbVar1 + 1;
    *(char *)(param_3 + iVar2 * 2) = pcVar3[*pbVar1 >> 4];
    *(char *)(param_3 + 1 + iVar2 * 2) = pcVar3[*pbVar1 & 0xf];
  }
  return 0;
}
