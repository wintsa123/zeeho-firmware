// 功能：实现 uuid_unparse_lower：处理相关业务逻辑；使用字符串 "0123456789ABCDEF0123456789abcdefdns"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：uuid_unparse_lower
// 地址：0x11cb0
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void uuid_unparse_lower(int param_1,char *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;

  pbVar2 = (byte *)(param_1 + -1);
  uVar5 = 0;
  do {
    uVar3 = uVar5 & 0xfffffffd;
    uVar5 = uVar5 + 1;
    bVar6 = (uVar3 - 4 & 0xfffffffb) == 0;
    pcVar4 = param_2;
    if (bVar6) {
      pcVar4 = param_2 + 1;
      *param_2 = '-';
    }
    pbVar2 = pbVar2 + 1;
    if (!bVar6) {
      pcVar4 = param_2;
    }
    cVar1 = "0123456789ABCDEF0123456789abcdefdns"[(*pbVar2 & 0xf) + 0x10];
    param_2 = pcVar4 + 2;
    *pcVar4 = "0123456789ABCDEF0123456789abcdefdns"[(*pbVar2 >> 4) + 0x10];
    pcVar4[1] = cVar1;
  } while (uVar5 != 0x10);
  pcVar4[2] = '\0';
  return;
}
