// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015ef0、FUN_0008ee78、CARRY4、FUN_0008f5cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008cb38
// 地址：0x8cb38
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008cb38(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int extraout_r2;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int local_24;

  local_24 = param_2;
  uVar8 = FUN_00015ef0(param_2,param_2 >> 0x1f,&local_24,param_4,param_1);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  uVar1 = (uint)uVar8;
  iVar6 = param_1[1];
  if (*param_1 == 0x4d) {
    iVar3 = param_1[2];
    iVar7 = param_1[3];
    uVar4 = FUN_0008ee78(iVar6 - 1U,local_24);
    uVar2 = uVar1 + uVar4;
    iVar5 = iVar5 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4);
    FUN_0008f5cc(uVar2 + 0x54600,iVar5 + (uint)(0xfffab9ff < uVar2),0x93a80,0);
    iVar7 = iVar7 - extraout_r2 / 0x15180;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 7;
    }
    if (iVar3 == 5) {
      if (iVar6 == 2) {
        local_24 = local_24 + 0x1c;
      }
      else {
        local_24 = (0xad5 >> (iVar6 - 1U & 0xff) & 1U) + 0x1e;
      }
      if (local_24 <= iVar7 + 0x1c) {
        iVar3 = 4;
      }
    }
    uVar1 = ((iVar3 + -1) * 7 + iVar7) * 0x15180;
    uVar4 = uVar2 + uVar1;
    iVar5 = iVar5 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
  }
  else {
    if ((*param_1 == 0x4a) && ((iVar6 < 0x3c || (local_24 == 0)))) {
      iVar6 = iVar6 + -1;
    }
    uVar2 = iVar6 * 0x15180;
    uVar4 = uVar1 + uVar2;
    iVar5 = iVar5 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar1,uVar2);
  }
  uVar1 = param_1[4];
  return CONCAT44(iVar5 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4,uVar1),uVar4 + uVar1);
}
