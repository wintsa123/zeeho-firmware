// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、strcspn，使用字符串 "{%*d}{}%c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00054164
// 地址：0x54164
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00054164(int param_1)

{
  int iVar1;
  size_t sVar2;
  byte bVar3;
  byte *__s;
  int iVar4;
  undefined1 auStack_21 [5];

  __s = *(byte **)(param_1 + 4);
  iVar4 = 3;
  if (((uint)__s[1] << 8 | (uint)*__s << 0x10 | (uint)__s[2]) == 0xefbbbf) {
    __s = __s + 3;
  }
  do {
    iVar1 = __isoc99_sscanf(__s,"{%*d}{}%c",auStack_21);
    if (((iVar1 != 1) && (iVar1 = __isoc99_sscanf(__s,"{%*d}{%*d}%c",auStack_21), iVar1 != 1)) &&
       (iVar1 = __isoc99_sscanf(__s,"{DEFAULT}{}%c",auStack_21), iVar1 != 1)) {
      return 0;
    }
    sVar2 = strcspn((char *)__s,"\r\n");
    bVar3 = __s[sVar2];
    if (bVar3 == 0xd) {
      bVar3 = __s[sVar2 + 1];
      sVar2 = sVar2 + 1;
    }
    if (bVar3 == 10) {
      sVar2 = sVar2 + 1;
    }
    iVar4 = iVar4 + -1;
    __s = __s + sVar2;
  } while (iVar4 != 0);
  return 100;
}
