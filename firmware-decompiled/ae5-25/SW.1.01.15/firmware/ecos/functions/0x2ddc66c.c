// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02ddc64a、FUN_ram_02e6a0cc、FUN_ram_02d10b6c、FUN_ram_02d10ba6、FUN_ram_02e6be14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddc66c
// 地址：0x2ddc66c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc66c(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (param_3 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_ram_02ddc64a();
  if (iVar2 != 0) {
    pcVar3 = (char *)FUN_ram_02e6a0cc(param_2 + 1);
    if (pcVar3 != (char *)0x0) {
      FUN_ram_02d10b6c(pcVar3,0,param_2 + 1);
      FUN_ram_02d10ba6(pcVar3,iVar2,param_2);
      cVar1 = *pcVar3;
      if (cVar1 == '-') {
        pcVar3 = pcVar3 + 1;
      }
      if ((*pcVar3 == '0') && (pcVar3[1] == 'x')) {
        pcVar3 = pcVar3 + 2;
        uVar4 = 0x10;
      }
      else {
        uVar4 = 10;
      }
      if ((*pcVar3 == '0') && (pcVar3[1] == 'o')) {
        pcVar3 = pcVar3 + 2;
        uVar4 = 8;
      }
      if ((*pcVar3 == '0') && (pcVar3[1] == 'b')) {
        pcVar3 = pcVar3 + 2;
        uVar4 = 2;
      }
      iVar2 = FUN_ram_02e6be14(pcVar3,0,uVar4);
      if (cVar1 == '-') {
        iVar2 = -iVar2;
      }
      *param_3 = iVar2;
      FUN_ram_02e6a23e(pcVar3);
      return 0;
    }
  }
  return 0xffffffff;
}
