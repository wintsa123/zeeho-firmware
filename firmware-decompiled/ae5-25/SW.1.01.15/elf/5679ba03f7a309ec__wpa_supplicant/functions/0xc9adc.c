// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c8e34、FUN_000c8de6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c9adc
// 地址：0xc9adc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c9adc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  uVar2 = 0;
  do {
    if ((*(uint *)(param_1 + 0x218) >> (uVar2 & 0xff) & 1) == 0) {
      FUN_000c8e34(param_1,0,0,uVar2,0,0,0,0,0,0x10);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 6);
  uVar2 = *(uint *)(param_1 + 0x218);
  if ((((~uVar2 & 0x8001) != 0) && (param_2 != 0)) && (iVar1 = FUN_000c8de6(param_2), iVar1 == 0)) {
    if ((uVar2 & 1) == 0) {
      FUN_000c8e34(param_1,0,param_2,0,0,0,0,0,0,0x20);
    }
    if ((*(uint *)(param_1 + 0x218) & 0x8000) == 0) {
      FUN_000c8e34(param_1,0,param_2,1,0,0,0,0,0,0x20);
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x50);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*(undefined4 *)(param_1 + 0x128),param_2,0,1);
    }
  }
  *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
  return;
}
