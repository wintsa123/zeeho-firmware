// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a08a、FUN_41549306，操作全局量 LAB_415403c8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41540362
// 地址：0x41540362
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41540362(int *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_1c;
  uint uStack_18;

  local_1c = param_2 & 0xffff;
  uStack_18 = param_3;
  iVar2 = FUN_4154a08a(param_1 + 4,param_2,&local_1c,(int)&local_1c + 2,param_1);
  if (iVar2 == 0) {
    return 0xffff;
  }
  if (iVar2 != 0xffff) {
    return iVar2;
  }
  if (param_3 < 9) {
    switch(param_3) {
    case 0:
      break;
    default:
switchD_41540390_caseD_1:
      iVar2 = FUN_41549306(0x1a66);
      return iVar2;
    case 2:
      param_3 = 1;
      break;
    case 4:
      param_3 = 2;
      break;
    case 8:
      param_3 = 3;
    }
  }
  else {
    if (param_3 != 0x10) goto switchD_41540390_caseD_1;
    param_3 = 4;
  }
  local_1c = local_1c >> 0x10;
  iVar2 = param_1[4] + local_1c * 6;
  if ((local_1c < *(ushort *)(param_1 + 5)) && (param_2 < *(ushort *)(param_1[4] + local_1c * 6))) {
    if (local_1c == 0) goto LAB_415403c8;
    uVar1 = *(ushort *)(iVar2 + -4);
  }
  else {
    uVar1 = *(ushort *)(iVar2 + 2);
    local_1c = local_1c + 1 & 0xffff;
  }
  param_2 = (param_2 - 1) - (uint)uVar1 & 0xffff;
LAB_415403c8:
  iVar2 = *(int *)(*param_1 + local_1c * 4);
  uVar3 = param_2 >> 2;
  iVar4 = (~param_2 & 3) << 2;
  if (((int)(uint)*(ushort *)(iVar2 + uVar3 * 2) >> iVar4 & 0xfU) == 0) {
    *(ushort *)(iVar2 + uVar3 * 2) =
         (ushort)(param_3 << iVar4) | *(ushort *)(iVar2 + uVar3 * 2) & ~(ushort)(0xf << iVar4);
  }
  return 0;
}
