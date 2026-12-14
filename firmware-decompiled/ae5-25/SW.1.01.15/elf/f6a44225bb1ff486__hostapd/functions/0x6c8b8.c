// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、atoi、FUN_0005fa80、FUN_000337a0、FUN_0006b8a4，使用字符串 "own="，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006c8b8
// 地址：0x6c8b8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c8b8(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  pcVar1 = strstr(param_2," own=");
  if (pcVar1 != (char *)0x0) {
    iVar2 = atoi(pcVar1 + 5);
    iVar2 = FUN_0005fa80(*(undefined4 *)(*(int *)*param_1 + 0x44),iVar2);
    if (iVar2 == 0) {
      FUN_000337a0(2,"DPP: Identified bootstrap info not found");
    }
    else {
      pcVar1 = strstr(param_2," iter=");
      if (pcVar1 == (char *)0x0) {
        iVar3 = 1;
      }
      else {
        iVar3 = atoi(pcVar1 + 6);
        if (iVar3 < 1) {
          return 0xffffffff;
        }
      }
      pcVar1 = strstr(param_2," listen=");
      if (pcVar1 == (char *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = atoi(pcVar1 + 8);
        if (iVar4 < 1) {
          return 0xffffffff;
        }
      }
      FUN_0006b8a4(param_1);
      *(undefined1 *)(param_1 + 0x245) = 1;
      param_1[0x246] = 0;
      param_1[0x25a] = iVar2;
      iVar2 = FUN_000600ee(iVar2);
      param_1[0x259] = iVar2;
      if (iVar2 != 0) {
        param_1[0x25d] = iVar3;
        param_1[0x25e] = 0;
        param_1[0x25f] = 0;
        param_1[0x260] = iVar4;
        uVar5 = FUN_0003247e(0,0,0x6cb1d,param_1,0);
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}
