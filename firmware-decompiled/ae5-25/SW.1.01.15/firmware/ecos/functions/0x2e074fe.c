// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d92b7e、FUN_ram_02d97ac0、FUN_ram_02d8b2fe、FUN_ram_02d7f3a0，操作全局量 LAB_ram_02e0758c、LAB_ram_02e07592，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e074fe
// 地址：0x2e074fe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e074fe(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_20;
  undefined1 auStack_1c [4];

  iVar2 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x68) = param_2;
  *(uint *)(iVar2 + -0x8c) = *(uint *)(iVar2 + -0x8c) & 0xfffffffd;
  if (*(int *)(param_3 + 0x28) == 4) {
    iVar1 = FUN_ram_02d92b7e(param_2,0,*(undefined4 *)(iVar2 + 0xd8),*(undefined4 *)(iVar2 + 0xdc),
                             0x33363268,0x33363268);
LAB_ram_02e0758c:
    if (iVar1 != 0) goto LAB_ram_02e07592;
  }
  else if (*(int *)(param_3 + 0x28) == 5) {
    if (*(int *)(iVar2 + 0x194) == 0) {
      iVar1 = FUN_ram_02d97ac0(param_2,1);
    }
    else {
      iVar1 = FUN_ram_02d8b2fe(param_1,param_2,0x780,0x438,*(int *)(iVar2 + 0x194),
                               *(undefined4 *)(iVar2 + 0x198));
    }
    goto LAB_ram_02e0758c;
  }
  FUN_ram_02d7f3a0(*(undefined4 *)(iVar2 + 0x68),&local_20,auStack_1c);
  if (local_20 != 3) {
    *(undefined4 *)(iVar2 + 0x68) = param_2;
    *(uint *)(iVar2 + -0x8c) = *(uint *)(iVar2 + -0x8c) | 2;
    return 0;
  }
  iVar1 = -0xf;
LAB_ram_02e07592:
  *(undefined4 *)(iVar2 + 0x68) = 0;
  return iVar1;
}
