// 功能：实现 CRC_FLOW_CheckFcs：检查条件或比较数据并返回判断结果；调用 CsrMblkReadTail、CsrMblkGetLength、CsrMblkIterateRegion、__stack_chk_fail，操作全局量 DAT_0027844d，根据条件分支处理，包含循环遍历。
// 名称：CRC_FLOW_CheckFcs
// 地址：0x27852c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CRC_FLOW_CheckFcs(undefined4 param_1,short *param_2,byte *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  undefined4 local_24 [2];
  short local_1a;
  short local_18 [2];
  int local_14;

  local_14 = __stack_chk_guard;
  local_24[0] = param_1;
  iVar3 = CsrMblkReadTail(local_24,local_18,2);
  uVar1 = local_24[0];
  if (iVar3 == 2) {
    uVar5 = 0;
    *param_2 = *param_2 + -2;
    pbVar7 = param_3;
    do {
      pbVar6 = pbVar7 + 1;
      uVar5 = (uint)*(ushort *)(((*pbVar7 ^ uVar5) & 0xff) * 2 + 0x31ed9c) ^ uVar5 >> 8;
      pbVar7 = pbVar6;
    } while (param_3 + 4 != pbVar6);
    local_1a = (short)uVar5;
    uVar4 = CsrMblkGetLength(local_24[0]);
    CsrMblkIterateRegion(uVar1,0,uVar4,&DAT_0027844d,&local_1a);
    bVar2 = local_1a == local_18[0];
  }
  else {
    bVar2 = false;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
