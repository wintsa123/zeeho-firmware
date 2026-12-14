// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db2476、FUN_ram_02db24ee、FUN_ram_02dba6a8、FUN_ram_02e6869e、FUN_ram_02dbcfe6，使用字符串 "[PE FILE] trigger goto in timer "，并访问全局量 LAB_ram_02dbd2b2，根据条件分支处理。
// 名称：FUN_ram_02dbd1fc
// 地址：0x2dbd1fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbd1fc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint local_40;
  uint local_3c [3];

  if ((*(int *)(param_1 + 0x5a4) != 2) || (local_40 = FUN_ram_02db2476(param_1,0x80), local_40 != 0)
     ) {
    return 0;
  }
  local_3c[0] = local_40;
  iVar1 = FUN_ram_02db24ee(param_1);
  pcVar4 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x10);
  iVar2 = (*pcVar4)(*(undefined4 *)(param_1 + 0x5c0),iVar1,&local_40,local_3c,pcVar4);
  pcVar4 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x28);
  uVar3 = (*pcVar4)(*(undefined4 *)(param_1 + 0x5c0),1,pcVar4);
  if (*(uint *)(param_1 + 0x5a8) == 0xffffffff) {
    *(uint *)(param_1 + 0x5a8) = local_40;
    return 0;
  }
  if (*(uint *)(param_1 + 0x5a8) == local_40) {
    return 0;
  }
  if (iVar2 != 0) {
    return 0xfffffffb;
  }
  if (local_40 < local_3c[0]) {
    if ((uVar3 < local_40) || (-1 < iVar1)) goto LAB_ram_02dbd2b2;
  }
  else if (iVar1 < 1) {
    FUN_ram_02dba6a8(param_1);
    FUN_ram_02e6869e("[PE FILE] trigger goto in timer\n");
    iVar1 = FUN_ram_02dbcfe6(param_1,uVar3);
    if (iVar1 != 0) {
      FUN_ram_02dba668(param_1);
    }
    goto LAB_ram_02dbd2b2;
  }
  FUN_ram_02e6869e("[PE FILE] trans to normal play and send msg to repeat AB\n");
  FUN_ram_02d7d054(*(undefined4 *)(param_1 + 0x44),0);
  FUN_ram_02d800ca(*(undefined4 *)(param_1 + 0x44),0xffffffff);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 4) = 4;
  local_3c[1] = 0x20008;
  iVar1 = FUN_ram_02d1a954(*(undefined4 *)(param_1 + 0x18),local_3c + 1,8);
  if (iVar1 != 0) {
    return 9;
  }
  FUN_ram_02db7bbe(param_1,0x20);
LAB_ram_02dbd2b2:
  *(undefined4 *)(param_1 + 0x5a8) = 0xffffffff;
  return 0;
}
