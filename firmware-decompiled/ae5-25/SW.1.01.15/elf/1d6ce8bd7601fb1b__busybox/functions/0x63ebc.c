// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000974ac，使用字符串 "deficit %d, rta_len=%d!"，并访问全局量 LAB_00063ede，根据条件分支处理。
// 名称：FUN_00063ebc
// 地址：0x63ebc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063ebc(int param_1,int param_2,ushort *param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  FUN_0008b6e8(param_1,0,(param_2 + 1) * 4);
  for (iVar2 = param_4; 3 < iVar2; iVar2 = iVar2 - uVar1) {
    uVar1 = (uint)*param_3;
    if ((uVar1 < 4) || (iVar2 < (int)uVar1)) goto LAB_00063ede;
    uVar1 = uVar1 + 3 & 0xfffffffc;
    if ((int)(uint)param_3[1] <= param_2) {
      *(ushort **)(param_1 + (uint)param_3[1] * 4) = param_3;
    }
    param_3 = (ushort *)((int)param_3 + uVar1);
  }
  if (iVar2 == 0) {
    return;
  }
LAB_00063ede:
  FUN_000974ac("deficit %d, rta_len=%d!",iVar2,*param_3,param_4);
  return;
}
