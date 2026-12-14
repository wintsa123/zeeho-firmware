// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019d54、FUN_0001a0a0，操作全局量 LAB_000118e6、LAB_000118ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_000118b4
// 地址：0x118b4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_000118b4(int *param_1,short *param_2,short *param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  short *psVar6;
  int iVar7;

  iVar5 = *param_1;
  iVar7 = param_1[6];
  iVar3 = param_1[7];
  bVar4 = false;
  psVar6 = param_2;
  do {
    if (iVar3 < 8) {
      if (iVar5 == 0) {
LAB_000118e6:
        sVar1 = 0x4000;
        goto LAB_000118ea;
      }
    }
    else if (iVar5 == 0) {
      iVar2 = FUN_00019d54(iVar7,1);
      iVar3 = param_1[7] + -8;
      param_1[7] = iVar3;
      if (iVar2 == 0) goto LAB_000118e6;
      sVar1 = -0x4000;
LAB_000118ea:
      *psVar6 = sVar1;
    }
    else {
      FUN_0001a0a0(iVar7,(uint)(int)*psVar6 >> 0x1f,1);
      iVar3 = param_1[7] + -8;
      param_1[7] = iVar3;
    }
    if ((param_3 != (short *)0x0) <= bVar4) {
      if (param_4 != (short *)0x0) {
        *param_4 = *param_2 >> 4;
      }
      return 1;
    }
    bVar4 = true;
    psVar6 = param_3;
  } while( true );
}
