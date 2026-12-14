// 功能：实现 count_rx_stats：检查条件或比较数据并返回判断结果；调用 CARRY4、_rtw_get_current_time、traffic_check_for_leave_lps，操作全局量 LAB_0004a728，根据条件分支处理，读写参数对象字段。
// 名称：count_rx_stats
// 地址：0x4a5e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void count_rx_stats(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = *(uint *)(param_2 + 0xa8);
  iVar6 = (int)uVar5 >> 0x1f;
  uVar3 = *(uint *)(param_1 + 0x1208);
  *(uint *)(param_1 + 0x1208) = uVar3 + uVar5;
  *(uint *)(param_1 + 0x120c) = iVar6 + *(int *)(param_1 + 0x120c) + (uint)CARRY4(uVar3,uVar5);
  *(int *)(param_1 + 0x5c8) = *(int *)(param_1 + 0x5c8) + 1;
  if (((*(int *)(param_2 + 0x34) != -1) || (uVar3 = 0xffff, *(short *)(param_2 + 0x38) != -1)) &&
     (uVar3 = (uint)*(byte *)(param_2 + 0x34), (*(byte *)(param_2 + 0x34) & 1) == 0)) {
    uVar3 = *(int *)(param_1 + 0x5cc) + 1;
    *(uint *)(param_1 + 0x5cc) = uVar3;
  }
  if ((param_3 != 0) || (param_3 = *(int *)(param_2 + 0xc0), param_3 != 0)) {
    bVar1 = *(byte *)(param_2 + 0x46);
    uVar2 = _rtw_get_current_time();
    *(undefined4 *)(param_3 + 0x2e8) = uVar2;
    uVar3 = *(uint *)(param_3 + 0x328);
    *(uint *)(param_3 + 0x328) = uVar3 + 1;
    *(uint *)(param_3 + 0x32c) = *(int *)(param_3 + 0x32c) + (uint)(0xfffffffe < uVar3);
    uVar3 = *(uint *)(param_3 + 0x490);
    *(uint *)(param_3 + 0x490) = uVar3 + uVar5;
    *(uint *)(param_3 + 0x494) = iVar6 + *(int *)(param_3 + 0x494) + (uint)CARRY4(uVar3,uVar5);
    if ((*(short *)(param_2 + 0x46) == -1) && (*(int *)(param_2 + 0x48) == -1)) {
      uVar3 = *(uint *)(param_3 + 0x330);
      *(uint *)(param_3 + 0x330) = uVar3 + 1;
      *(uint *)(param_3 + 0x334) = *(int *)(param_3 + 0x334) + (uint)(0xfffffffe < uVar3);
      uVar4 = *(uint *)(param_3 + 0x498);
      uVar3 = uVar4 + uVar5;
      *(uint *)(param_3 + 0x498) = uVar3;
      *(uint *)(param_3 + 0x49c) = iVar6 + *(int *)(param_3 + 0x49c) + (uint)CARRY4(uVar4,uVar5);
      if ((bVar1 & 1) != 0) goto LAB_0004a728;
    }
    else if ((bVar1 & 1) != 0) {
      uVar3 = *(uint *)(param_3 + 0x338);
      *(uint *)(param_3 + 0x338) = uVar3 + 1;
      *(uint *)(param_3 + 0x33c) = *(int *)(param_3 + 0x33c) + (uint)(0xfffffffe < uVar3);
      uVar4 = *(uint *)(param_3 + 0x4a0);
      uVar3 = uVar4 + uVar5;
      *(uint *)(param_3 + 0x4a0) = uVar3;
      *(uint *)(param_3 + 0x4a4) = iVar6 + *(int *)(param_3 + 0x4a4) + (uint)CARRY4(uVar4,uVar5);
      goto LAB_0004a728;
    }
    iVar6 = param_3 + (uint)*(byte *)(param_2 + 0x54) * 4;
    *(int *)(iVar6 + 0x50c) = *(int *)(iVar6 + 0x50c) + 1;
    param_3 = param_3 + (uint)*(byte *)(param_2 + 0x25) * 8;
    uVar5 = *(uint *)(param_3 + 0x340);
    uVar3 = uVar5 + 1;
    *(uint *)(param_3 + 0x340) = uVar3;
    *(uint *)(param_3 + 0x344) = *(int *)(param_3 + 0x344) + (uint)(0xfffffffe < uVar5);
  }
LAB_0004a728:
  traffic_check_for_leave_lps(param_1,0,0,uVar3,param_4);
  return;
}
