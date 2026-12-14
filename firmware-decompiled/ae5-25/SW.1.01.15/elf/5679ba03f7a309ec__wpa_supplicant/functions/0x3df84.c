// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000257a0、FUN_000256e6、FUN_0003deb4、FUN_000204c8、FUN_0003d864，使用字符串 "TDLS: Could not configure key to the driver"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003df84
// 地址：0x3df84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003df84(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_2 + 0x130) = 1;
  *(undefined4 *)(param_2 + 0x134) = 0;
  FUN_000257a0(0x3f9a9,param_1,param_2,0,param_1,param_2,param_3);
  if (*(int *)(param_1 + 0x478) != 1) {
    uVar1 = *(uint *)(param_2 + 0xfc);
    if ((3 < uVar1) && (*(int *)(param_2 + 8) != 0)) {
      uVar1 = uVar1 - 3;
    }
    FUN_000256e6(uVar1,0,0x3f9a9,param_1,param_2);
  }
  if (((int)((uint)*(byte *)(param_2 + 4) << 0x1f) < 0) &&
     (iVar2 = FUN_0003deb4(param_1,param_2), iVar2 < 0)) {
    FUN_000204c8(3,"TDLS: Could not configure key to the driver");
    return 0xffffffff;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x3e4);
  *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xfe;
  uVar3 = FUN_0003d864(uVar3,3,param_2 + 0xc);
  return uVar3;
}
