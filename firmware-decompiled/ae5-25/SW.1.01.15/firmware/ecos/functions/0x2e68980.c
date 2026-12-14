// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e687b2、FUN_ram_02e687c4，操作全局量 LAB_ram_02e689cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e68980
// 地址：0x2e68980
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e68980(int *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02e687b2();
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = 0;
    if (*(int *)(unaff_gp + 0x37c4) != 0) {
      iVar2 = *(int *)(*(int *)(unaff_gp + 0x37c4) + 0xf4);
    }
    *param_1 = iVar2;
    sVar1 = *(short *)(iVar2 + 0x5c);
  }
  else {
    if (((*(short *)(iVar2 + 0x5c) != *param_2) || (iVar2 == *(int *)(unaff_gp + 0x37c4))) ||
       (iVar2 = *(int *)(iVar2 + 0xf4), iVar2 == 0)) {
      uVar3 = 0;
      *param_1 = 0;
      *param_2 = 0;
      goto LAB_ram_02e689cc;
    }
    *param_1 = iVar2;
    sVar1 = *(short *)(iVar2 + 0x5c);
  }
  *param_2 = sVar1;
  uVar3 = 1;
LAB_ram_02e689cc:
  FUN_ram_02e687c4();
  return uVar3;
}
