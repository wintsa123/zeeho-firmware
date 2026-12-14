// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0008bbec、FUN_0008b4a8、FUN_00091220、FUN_00020d64，使用字符串 "Could not add STA to kernel driver"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008cd24
// 地址：0x8cd24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008cd24(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_2 + 8;
  FUN_0008bbec(param_1,param_2,0);
  FUN_0008b4a8(param_1,iVar4);
  uVar3 = *(uint *)(param_2 + 0x20) & 0xffffffdc;
  *(uint *)(param_2 + 0x20) = uVar3;
  iVar1 = FUN_00091220(param_1,iVar4,0,0,param_2 + 0x28,*(undefined4 *)(param_2 + 0x48),0,0,0,0,0,0,
                       uVar3,0,0,0,0);
  if (iVar1 == 0) {
    *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) | 0x40;
    uVar2 = 0;
  }
  else {
    FUN_00020d64(param_1,iVar4,1,3,"Could not add STA to kernel driver");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
