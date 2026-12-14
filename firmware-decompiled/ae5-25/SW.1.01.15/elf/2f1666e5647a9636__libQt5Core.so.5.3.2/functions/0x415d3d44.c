// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d39e2、FUN_415d375a、FUN_415d7cda、FUN_415d79fa、FUN_415d3830，操作全局量 DAT_416f9af7、DAT_41687cff，根据条件分支处理，包含循环遍历。
// 名称：FUN_415d3d44
// 地址：0x415d3d44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d3d44(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_415d39e2(param_1,0);
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(param_1 + 0xd) << 0x19) < 0)) {
    FUN_415d375a(param_1,param_1[8] + 1);
  }
  puVar2 = (undefined4 *)FUN_415d7cda(param_1);
  FUN_415d79fa(&local_24,param_1,param_3);
  *puVar2 = local_24;
  puVar2[1] = local_20;
  puVar2[2] = local_1c;
  puVar3 = (undefined4 *)FUN_415d3830(param_1,param_2,0);
  puVar2[6] = *puVar3;
  puVar2[7] = puVar3[1];
  puVar2[8] = puVar3[2];
  puVar2[9] = puVar3[3];
  puVar2[10] = puVar3[4];
  puVar2[0xb] = puVar3[5];
  FUN_415d8270(param_1,&DAT_416f9af7);
  if (puVar2[8] != 0) {
    FUN_415d2b20(param_1,puVar2 + 6);
    FUN_415d8270(param_1,&DAT_41687cff);
  }
  FUN_415d2b20(param_1,puVar2);
  iVar1 = param_1[0x15];
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xf5 | 10;
  for (; iVar1 <= param_1[1]; iVar1 = iVar1 + 1) {
    FUN_415d3784(param_1,iVar1 * 0x18 + *param_1);
  }
  puVar2[0xd] = param_1[0x15];
  return;
}
