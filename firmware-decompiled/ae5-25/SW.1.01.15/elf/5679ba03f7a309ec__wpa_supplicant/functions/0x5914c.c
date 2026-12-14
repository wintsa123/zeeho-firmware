// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000250fc、FUN_000ec26c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005914c
// 地址：0x5914c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005914c(char *param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;

  iVar1 = FUN_000250fc();
  if (iVar1 == 0) {
    pcVar4 = param_1 + param_2;
    for (; uVar3 = 0, pcVar4 != param_1; param_1 = param_1 + 1) {
      FUN_000ec26c(*param_1,0x3e);
      cVar2 = (char)extraout_r1;
      if (extraout_r1 < 0x1a) {
        cVar2 = cVar2 + 'A';
      }
      else if (extraout_r1 < 0x34) {
        cVar2 = cVar2 + 'G';
      }
      else {
        cVar2 = cVar2 + -4;
      }
      *param_1 = cVar2;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
