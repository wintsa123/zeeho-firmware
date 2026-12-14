// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x380、0x314、0x318，返回处理结果。
// 名称：FUN_002c1e6c
// 地址：0x2c1e6c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002c1e6c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (param_1 != param_2) {
    uVar1 = *(undefined4 *)(param_2 + 0x6c);
    uVar5 = *(undefined4 *)(param_2 + 0x78);
    uVar4 = *(undefined4 *)(param_2 + 0x8c);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 900);
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_2 + 0x380);
    *(undefined4 *)(param_1 + 900) = uVar1;
    uVar3 = *(undefined4 *)(param_2 + 0x80);
    uVar2 = *(undefined4 *)(param_2 + 0x84);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
    uVar1 = *(undefined4 *)(param_2 + 0xb0);
    *(undefined4 *)(param_1 + 0x8c) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 0x314);
    *(undefined4 *)(param_1 + 0x80) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x318);
    *(undefined4 *)(param_1 + 0x84) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0xe4);
    *(undefined4 *)(param_1 + 0xb0) = uVar1;
    uVar1 = *(undefined4 *)(param_2 + 0xe0);
    *(undefined4 *)(param_1 + 0x314) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 0x110);
    *(undefined4 *)(param_1 + 0x318) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x348);
    *(undefined4 *)(param_1 + 0x78) = uVar5;
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
    *(undefined4 *)(param_1 + 0xe4) = uVar2;
    *(undefined4 *)(param_1 + 0x110) = uVar4;
    *(undefined4 *)(param_1 + 0x348) = uVar3;
    uVar2 = *(undefined4 *)(param_2 + 0x31c);
    uVar5 = *(undefined4 *)(param_2 + 0x70);
    uVar4 = *(undefined4 *)(param_2 + 0x180);
    uVar1 = *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x34);
    *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(param_2 + 0x34c);
    uVar3 = *(undefined4 *)(param_2 + 0x184);
    *(undefined4 *)(param_1 + 0x31c) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0x188);
    *(undefined4 *)(param_1 + 0x70) = uVar5;
    uVar5 = *(undefined4 *)(param_2 + 0x18c);
    *(undefined4 *)(param_1 + 0x180) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 400);
    *(undefined4 *)(param_1 + 0x184) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x2c8);
    *(undefined4 *)(param_1 + 0x188) = uVar2;
    uVar2 = *(undefined4 *)(param_2 + 0x2cc);
    *(undefined4 *)(param_1 + 0x18c) = uVar5;
    uVar5 = *(undefined4 *)(param_2 + 0x1a0);
    *(undefined4 *)(param_1 + 400) = uVar4;
    uVar4 = *(undefined4 *)(param_2 + 0x19c);
    *(undefined4 *)(param_1 + 0x2c8) = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x1a4);
    *(undefined4 *)(param_1 + 0x2cc) = uVar2;
    *(undefined4 *)(param_1 + 0x19c) = uVar4;
    *(undefined4 *)(param_1 + 0x1a0) = uVar5;
    uVar2 = *(undefined4 *)(param_2 + 0x1c0);
    uVar4 = *(undefined4 *)(param_2 + 0x1c4);
    *(undefined4 *)(param_1 + 0x1a4) = uVar3;
    *(undefined4 *)(param_1 + 0x1c0) = uVar2;
    *(undefined4 *)(param_1 + 0x1c4) = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x34) = uVar1;
  }
  if (param_3 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc) + 0x40);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002c1f7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return uVar1;
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0x324);
    *(int *)(param_1 + 0x74) = *(int *)(param_2 + 0x328) + -1;
    *(undefined4 *)(param_1 + 0x324) = uVar1;
  }
  return 0;
}
