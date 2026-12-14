// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099b90、FUN_000238e0、FUN_00099c9c，操作全局量 DAT_000b19e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009bbd4
// 地址：0x9bbd4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009bbd4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;
  char local_34 [24];

  if (param_4 < 9) {
    uVar6 = FUN_00099b90(param_3,param_4);
    iVar5 = (int)uVar6;
    pcVar4 = (char *)FUN_000238e0(iVar5,(int)((ulonglong)uVar6 >> 0x20),local_34,0x11);
  }
  else {
    pbVar3 = (byte *)(param_4 + param_3);
    pcVar4 = local_34;
    iVar5 = 0;
    do {
      pcVar4 = pcVar4 + 2;
      pbVar3 = pbVar3 + -1;
      bVar1 = *pbVar3;
      if (bVar1 != 0) {
        iVar5 = 1;
      }
      cVar2 = (&DAT_000b19e0)[bVar1 >> 4];
      pcVar4[-1] = (&DAT_000b19e0)[bVar1 & 0xf];
      pcVar4[-2] = cVar2;
    } while (pbVar3 != (byte *)(param_3 + param_4 + -1 + (1 - param_4)));
    local_34[(param_4 + -1) * 2 + 2] = '\0';
    if (iVar5 == 0) {
      pcVar4 = "0";
    }
    else {
      pcVar4 = local_34;
      while (local_34[0] == '0') {
        pcVar4 = pcVar4 + 1;
        local_34[0] = *pcVar4;
      }
    }
  }
  FUN_00099c9c(param_1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),pcVar4,iVar5)
  ;
  return;
}
