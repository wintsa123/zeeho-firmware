// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00046fa0
// 地址：0x46fa0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00046fa0(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (param_2 << 0x16 < 0) {
    *param_1 = 0;
    param_1[1] = 0xf;
    param_1[2] = 0xac;
    param_1[3] = 10;
    puVar3 = param_1 + 4;
  }
  else {
    puVar3 = param_1;
  }
  puVar2 = puVar3;
  if (param_2 << 0x17 < 0) {
    puVar2 = puVar3 + 4;
    *puVar3 = 0;
    puVar3[1] = 0xf;
    puVar3[2] = 0xac;
    puVar3[3] = 9;
  }
  if (param_2 << 0x1b < 0) {
    *puVar2 = 0;
    puVar2[1] = 0xf;
    puVar2[2] = 0xac;
    puVar2[3] = 4;
    puVar2 = puVar2 + 4;
  }
  puVar3 = puVar2;
  if (param_2 << 0x19 < 0) {
    puVar3 = puVar2 + 4;
    *puVar2 = 0;
    puVar2[1] = 0xf;
    puVar2[2] = 0xac;
    puVar2[3] = 8;
  }
  puVar2 = puVar3;
  if (param_2 << 0x1c < 0) {
    puVar2 = puVar3 + 4;
    *puVar3 = 0;
    puVar3[1] = 0xf;
    puVar3[2] = 0xac;
    puVar3[3] = 2;
  }
  puVar3 = puVar2;
  if (param_2 << 0x1f < 0) {
    *puVar2 = 0;
    puVar3 = puVar2 + 4;
    puVar2[1] = 0xf;
    puVar2[3] = 0;
    puVar2[2] = 0xac;
  }
  iVar1 = (int)puVar3 - (int)param_1;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  return iVar1 >> 2;
}
