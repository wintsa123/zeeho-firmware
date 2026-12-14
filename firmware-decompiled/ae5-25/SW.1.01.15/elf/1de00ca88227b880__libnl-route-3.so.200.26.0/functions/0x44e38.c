// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0004b928、nla_memcpy、nl_ticks2us、FUN_00050854、VectorSignedToFloat，操作全局量 DAT_000724ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044e38
// 地址：0x44e38
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00044e38(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;
  undefined1 auStack_70 [4];
  int local_6c;
  int local_58;
  int local_54;
  undefined1 local_4c [2];
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar1 = FUN_0004b928(auStack_70,8,param_1,&DAT_000724ac);
  if ((-1 < iVar1) && (iVar1 = 0, local_6c != 0)) {
    nla_memcpy(local_4c,local_6c,0x2c);
    *param_2 = local_24;
    *(undefined1 *)((int)param_2 + 0x16) = local_4c[0];
    *(undefined2 *)(param_2 + 4) = local_4a;
    *(undefined2 *)((int)param_2 + 0x12) = local_48;
    *(undefined2 *)(param_2 + 5) = local_46;
    param_2[2] = local_44;
    *(undefined1 *)((int)param_2 + 0x26) = local_40;
    *(undefined2 *)(param_2 + 8) = local_3e;
    *(undefined2 *)((int)param_2 + 0x22) = local_3c;
    *(undefined2 *)(param_2 + 9) = local_3a;
    param_2[6] = local_38;
    param_2[3] = 0;
    param_2[7] = 0;
    if (local_58 != 0) {
      nla_memcpy(param_2 + 2);
    }
    if (local_54 != 0) {
      nla_memcpy(param_2 + 6,local_54,8);
    }
    uVar2 = nl_ticks2us(local_34);
    dVar4 = (double)FUN_00050854(param_2[2],param_2[3]);
    dVar3 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    param_2[10] = (int)(longlong)((dVar4 * dVar3) / 1000000.0);
    uVar2 = nl_ticks2us(local_30);
    dVar4 = (double)FUN_00050854(param_2[6],param_2[7]);
    dVar3 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    param_2[0xe] = local_28;
    param_2[0xc] = local_2c;
    param_2[0xb] = (int)(longlong)((dVar4 * dVar3) / 1000000.0);
    rtnl_tc_set_mpu(param_1,*(undefined2 *)(param_2 + 5));
    rtnl_tc_set_overhead(param_1,*(undefined2 *)(param_2 + 4));
    iVar1 = 0;
    param_2[0xd] = 0x7f;
  }
  return iVar1;
}
