// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、strcspn，使用字符串 "%lld,%lld,%c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00079718
// 地址：0x79718
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00079718(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s;
  undefined1 uStack_21;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];

  __s = *(char **)(param_1 + 4);
  iVar1 = __isoc99_sscanf(__s,"%lld,%lld,%c",auStack_20,auStack_18,&uStack_21);
  if (iVar1 == 3) {
    sVar3 = strcspn(__s,"\"");
    sVar4 = strcspn(__s + sVar3 + 1,"\"");
    sVar5 = strcspn(__s,"\r\n");
    if (sVar4 + sVar3 + 1 < sVar5) {
      uVar2 = 100;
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
