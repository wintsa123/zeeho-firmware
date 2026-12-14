// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0013aaec、FUN_0013ac20，操作全局量 DAT_004456e0、DAT_004456f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0013ad94
// 地址：0x13ad94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0013ad94(int param_1,int param_2,int *param_3,uint param_4,int param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *local_38;

  if ((param_4 == 0) && (*(int *)(param_2 + 0x29c) != 0)) {
    puVar3 = (undefined *)(param_2 + 0x2a0);
    puVar4 = (undefined *)(param_2 + 0x2d0);
    puVar5 = (undefined *)(param_2 + 0x3c0);
    local_38 = (undefined *)(param_2 + 0x300);
  }
  else {
    puVar3 = &DAT_004456e0;
    puVar4 = &DAT_004456f0;
    puVar5 = &DAT_00445740;
    local_38 = &DAT_00445700;
  }
  uVar2 = *(uint *)(param_1 + 0x4f0);
  uVar6 = uVar2 & 7;
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4e8) + (uVar2 >> 3));
  if ((int)uVar2 < *(int *)(param_1 + 0x4f8)) {
    uVar2 = uVar2 + 1;
  }
  *(uint *)(param_1 + 0x4f0) = uVar2;
  if ((int)(((uint)bVar1 << uVar6) << 0x18) < 0) {
    *(uint *)(param_2 + 0x29c) = *(uint *)(param_2 + 0x29c) | param_4;
    FUN_0013aaec(param_1,param_5,&DAT_004456e0,puVar3);
    FUN_0013aaec(param_1,param_5 + 0x10,&DAT_004456e0,param_5);
    FUN_0013aaec(param_1,param_5 + 0x20,&DAT_004456e0,param_5 + 0x10);
    FUN_0013aaec(param_1,param_5 + 0x30,&DAT_004456f0,puVar4);
    FUN_0013aaec(param_1,param_5 + 0x40,&DAT_004456f0,param_5 + 0x30);
    FUN_0013aaec(param_1,param_5 + 0x50,&DAT_004456f0,param_5 + 0x40);
    if ((param_4 != 0) || (*param_3 != 0)) {
      FUN_0013ac20(param_1,param_6,&DAT_00445700,local_38);
      FUN_0013ac20(param_1,param_6 + 0xc0,&DAT_00445740,puVar5);
      if (*(int *)(param_2 + 0xc) == 3) {
        FUN_0013ac20(param_1,param_6 + 0x40,&DAT_00445700);
        FUN_0013ac20(param_1,param_6 + 0x100,&DAT_00445740,param_6 + 0xc0);
        FUN_0013ac20(param_1,param_6 + 0x80,&DAT_00445700,param_6 + 0x40);
        FUN_0013ac20(param_1,param_6 + 0x140,&DAT_00445740,param_6 + 0x100);
        return;
      }
    }
  }
  return;
}
