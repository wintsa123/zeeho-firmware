// 功能：功能未能确认；函数体调用了 FUN_0028e58c、FUN_0028e2a4。
// 名称：FUN_0028e650
// 地址：0x28e650
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028e650(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;

  pcVar3 = *(char **)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  cVar1 = *pcVar3;
  while (cVar1 == 'B') {
    *(char **)(param_1 + 0xc) = pcVar3 + 1;
    uVar2 = FUN_0028e58c(param_1);
    param_2 = FUN_0028e2a4(param_1,0x4b,param_2,uVar2);
    pcVar3 = *(char **)(param_1 + 0xc);
    cVar1 = *pcVar3;
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return param_2;
}
