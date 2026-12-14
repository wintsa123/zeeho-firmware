// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c67fe、FUN_00020f7a、FUN_00062154、FUN_000622e0、FUN_000c6812，操作全局量 LAB_000625c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00062570
// 地址：0x62570
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00062570(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  if (param_4 == 0) {
    return;
  }
  uVar1 = FUN_000c67fe(param_4,0xdddd);
  puVar2 = (undefined1 *)FUN_00020f7a(param_4,3);
  *puVar2 = 0x50;
  puVar2[1] = 0x6f;
  puVar2[2] = 0x9a;
  FUN_00062154(param_4,0x11);
  if (param_1 == 0x40) {
    uVar3 = 6;
  }
  else {
    if (param_1 != 0x400) {
      FUN_00062154(param_4,1);
      uVar4 = 0;
      FUN_00062154(param_4,0);
      do {
        if ((1 << (uVar4 & 0xff) & param_1) != 0) {
          FUN_00062154(param_4,uVar4 & 0xff);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x20);
      goto LAB_000625c8;
    }
    uVar3 = 10;
  }
  FUN_00062154(param_4,uVar3);
  FUN_00062154(param_4,0);
  if (param_2 != 0) {
    FUN_000622e0(param_4,param_2,param_3);
  }
LAB_000625c8:
  FUN_000c6812(param_4,uVar1);
  FUN_000c6770(param_4);
  return;
}
