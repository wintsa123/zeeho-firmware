// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14ba8、FUN_ram_02d13f08、FUN_ram_02d12fe8、FUN_ram_02e6c3c2、FUN_ram_02d1445c，根据条件分支处理。
// 名称：FUN_ram_02e73650
// 地址：0x2e73650
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8
FUN_ram_02e73650(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;

  uVar2 = CONCAT44(param_2,param_1);
  if ((0x3e3fffff < (param_2 & 0x7fffffff)) || (iVar1 = FUN_ram_02d14ba8(), iVar1 != 0)) {
    uVar2 = FUN_ram_02d13f08(param_1,param_2,param_1,param_2);
    uVar3 = FUN_ram_02d13f08(uVar2,param_1,param_2);
    uVar4 = FUN_ram_02d13f08(uVar2,0x5acfd57c,0x3de5d93a);
    uVar4 = FUN_ram_02d12fe8(uVar4,0x8a2b9ceb,0xbe5ae5e6);
    uVar4 = FUN_ram_02d13f08(uVar2,uVar4);
    uVar4 = FUN_ram_02d12fe8(uVar4,0x57b1fe7d,0x3ec71de3);
    uVar4 = FUN_ram_02d13f08(uVar2,uVar4);
    uVar4 = FUN_ram_02d12fe8(uVar4,0x19c161d5,0xbf2a01a0);
    uVar4 = FUN_ram_02d13f08(uVar2,uVar4);
    uVar4 = FUN_ram_02d12fe8(uVar4,0x1110f8a6,0x3f811111);
    if (param_5 == 0) {
      uVar2 = FUN_ram_02d13f08(uVar2,uVar4);
      uVar2 = FUN_ram_02d12fe8(uVar2,0x55555549,0xbfc55555);
      uVar2 = FUN_ram_02d13f08(uVar3,uVar2);
      uVar2 = FUN_ram_02d12fe8(param_1,param_2,uVar2);
    }
    else {
      uVar5 = FUN_ram_02e6c3c2(param_3,param_4,0xffffffff);
      uVar4 = FUN_ram_02d13f08(uVar3,uVar4);
      uVar4 = FUN_ram_02d1445c(uVar5,uVar4);
      uVar2 = FUN_ram_02d13f08(uVar2,uVar4);
      uVar2 = FUN_ram_02d1445c(uVar2,param_3,param_4);
      uVar3 = FUN_ram_02d13f08(uVar3,0x55555549,0x3fc55555);
      uVar2 = FUN_ram_02d12fe8(uVar2,uVar3);
      uVar2 = FUN_ram_02d1445c(param_1,param_2,uVar2);
    }
  }
  return uVar2;
}
