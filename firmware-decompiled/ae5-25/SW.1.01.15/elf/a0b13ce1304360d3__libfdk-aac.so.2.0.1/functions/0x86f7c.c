// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00086bb8，操作全局量 LAB_00086fea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086f7c
// 地址：0x86f7c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00086f7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (*(int *)(param_6 + 0x30) == 0) {
    FUN_0009a184(param_6 + 0x14,*(undefined4 *)(param_6 + 0x10),0);
  }
  else if (*(int *)(param_6 + 0x10) != 0) {
    FUN_00099f5c(param_6 + 0x14,*(undefined4 *)(param_6 + 0xc));
  }
  iVar6 = param_6 + 0x14;
  *(undefined4 *)(param_6 + 0xc) = 0;
  *(undefined4 *)(param_6 + 0x10) = 0;
  iVar1 = FUN_0009a1c8(iVar6);
  uVar2 = FUN_00086bb8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (*(int *)(param_6 + 0x30) == 0) {
    FUN_0009a184(iVar6,*(undefined4 *)(param_6 + 0x10));
  }
  else if (*(int *)(param_6 + 0x10) != 0) {
    FUN_00099f5c(iVar6,*(undefined4 *)(param_6 + 0xc));
  }
  *(undefined4 *)(param_6 + 0xc) = 0;
  *(undefined4 *)(param_6 + 0x10) = 0;
  iVar3 = FUN_0009a1c8(iVar6);
  iVar4 = *(int *)(param_6 + 0x10);
  uVar7 = *(uint *)(param_6 + 0x30);
  uVar5 = (iVar3 - iVar1) + iVar4;
  if (uVar5 < 0x20) {
    if (uVar7 == 0) {
      *(uint *)(param_6 + 0x10) = uVar5;
      FUN_0009a184(iVar6,uVar5,0);
      *(undefined4 *)(param_6 + 0xc) = 0;
      *(undefined4 *)(param_6 + 0x10) = 0;
      return uVar2;
    }
  }
  else if (uVar7 == 0) {
    FUN_0009a184(iVar6,iVar4,0);
    uVar7 = *(uint *)(param_6 + 0x30);
    goto LAB_00086fea;
  }
  if (iVar4 != 0) {
    FUN_00099f5c(iVar6,*(undefined4 *)(param_6 + 0xc),iVar4);
    uVar7 = *(uint *)(param_6 + 0x30);
  }
LAB_00086fea:
  *(undefined4 *)(param_6 + 0xc) = 0;
  *(undefined4 *)(param_6 + 0x10) = 0;
  FUN_0009a184(iVar6,iVar3 - iVar1,uVar7 & 0xff);
  return uVar2;
}
