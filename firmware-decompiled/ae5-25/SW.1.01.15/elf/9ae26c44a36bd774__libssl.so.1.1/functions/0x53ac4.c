// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_ucmp、BN_is_zero、FUN_00042048、BN_num_bits、SRP_check_known_gN_param，使用字符串 "ssl/tls_srp.c"，并访问全局量 LAB_00053b4c，根据条件分支处理。
// 名称：FUN_00053ac4
// 地址：0x53ac4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00053ac4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = BN_ucmp(*(BIGNUM **)(param_1 + 0x60c),*(BIGNUM **)(param_1 + 0x608));
  if (((-1 < iVar1) ||
      (iVar1 = BN_ucmp(*(BIGNUM **)(param_1 + 0x614),*(BIGNUM **)(param_1 + 0x608)), -1 < iVar1)) ||
     (iVar1 = BN_is_zero(*(undefined4 *)(param_1 + 0x614)), iVar1 != 0)) {
    FUN_00042048(param_1,0x2f,0x254,0x186,"ssl/tls_srp.c",0x155);
    return 0;
  }
  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x608));
  if (iVar1 < *(int *)(param_1 + 0x62c)) {
    uVar3 = 0x15b;
LAB_00053b4c:
    uVar2 = 0xf1;
LAB_00053b4e:
    FUN_00042048(param_1,0x47,0x254,uVar2,"ssl/tls_srp.c",uVar3);
    uVar3 = 0;
  }
  else {
    if (*(code **)(param_1 + 0x5fc) == (code *)0x0) {
      iVar1 = SRP_check_known_gN_param
                        (*(undefined4 *)(param_1 + 0x60c),*(undefined4 *)(param_1 + 0x608));
      if (iVar1 == 0) {
        uVar3 = 0x168;
        goto LAB_00053b4c;
      }
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x5fc))(param_1,*(undefined4 *)(param_1 + 0x5f4));
      if (iVar1 < 1) {
        uVar3 = 0x162;
        uVar2 = 0xea;
        goto LAB_00053b4e;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
