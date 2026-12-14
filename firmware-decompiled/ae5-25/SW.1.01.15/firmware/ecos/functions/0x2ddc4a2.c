// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6c0a2、FUN_ram_02e6c19e、FUN_ram_02e6c0cc、FUN_ram_02e6be14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02ddc4a2
// 地址：0x2ddc4a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc4a2(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int unaff_gp;
  undefined4 local_7c;
  undefined1 auStack_78 [96];

  local_7c = 10;
  FUN_ram_02d10b6c(auStack_78,0,0x60);
  pcVar4 = *(char **)(unaff_gp + 0x2e4);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    FUN_ram_02e6c0a2(&local_7c,param_1);
    FUN_ram_02e6c0a2(&local_7c,"=");
    iVar2 = FUN_ram_02e6c19e(pcVar4,&local_7c);
    if (iVar2 == 0) {
      *param_2 = -1;
      return 0xffffffff;
    }
    iVar2 = FUN_ram_02e6c0cc(iVar2,0x3d);
    if (iVar2 != 0) {
      bVar1 = *(char *)(iVar2 + 1) == '-';
      if (bVar1) {
        pcVar4 = (char *)(iVar2 + 2);
      }
      else {
        pcVar4 = (char *)(iVar2 + 1);
      }
      if ((*pcVar4 == '0') && (pcVar4[1] == 'x')) {
        pcVar4 = pcVar4 + 2;
        uVar3 = 0x10;
      }
      else {
        uVar3 = 10;
      }
      if ((*pcVar4 == '0') && (pcVar4[1] == 'o')) {
        pcVar4 = pcVar4 + 2;
        uVar3 = 8;
      }
      if ((*pcVar4 == '0') && (pcVar4[1] == 'b')) {
        pcVar4 = pcVar4 + 2;
        uVar3 = 2;
      }
      iVar2 = FUN_ram_02e6be14(pcVar4,0,uVar3);
      if (bVar1) {
        iVar2 = -iVar2;
      }
      *param_2 = iVar2;
      return 0;
    }
  }
  return 0xffffffff;
}
