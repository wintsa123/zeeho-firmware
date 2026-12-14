// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cbfb4、FUN_000204c8、FUN_000256e6、FUN_000cb0f2、FUN_00020a34，使用字符串 "P2P: Removing P2P connection due to single ch…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000523e4
// 地址：0x523e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000523e4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar4 = *(undefined4 **)*param_1;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = puVar4[0x3d];
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x248) != param_2)) &&
       ((puVar4[0x2d3] != 0 || (*(int *)(iVar3 + 0x2b8) != 0)))) break;
    puVar4 = (undefined4 *)puVar4[6];
  }
  puVar5 = param_1;
  iVar3 = param_3;
  iVar1 = FUN_000cbfb4(puVar4);
  if (iVar1 == 0) {
    FUN_000204c8(2,
                 "P2P: Removing P2P connection due to single channel concurrent mode frequency conflict"
                );
    FUN_000256e6(0,0,0x4978d,puVar4,0);
    if (puVar4 == param_1) {
      return 0xffffffff;
    }
    return 0;
  }
  FUN_000cb0f2(*(undefined4 *)*param_1,param_3);
  FUN_00020a34(*(undefined4 *)*param_1,3,"CTRL-EVENT-FREQ-CONFLICT  id=%d",
               *(undefined4 *)(param_3 + 8),puVar5,param_2,iVar3);
  iVar3 = *(int *)*param_1;
  uVar2 = 0;
  if (puVar4 != param_1) {
    uVar2 = 0xffffffff;
  }
  *(undefined4 *)(iVar3 + 0xe2) = 0;
  *(undefined2 *)(iVar3 + 0xe6) = 0;
  return uVar2;
}
