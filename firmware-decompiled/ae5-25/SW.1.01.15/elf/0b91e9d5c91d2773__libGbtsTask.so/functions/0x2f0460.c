// 功能：实现 sbc_calculate_frame_length：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：sbc_calculate_frame_length
// 地址：0x2f0460
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_calculate_frame_length(int param_1,short *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;

  iVar3 = __stack_chk_guard;
  *param_2 = 0;
  bVar1 = *(byte *)(param_1 + 5);
  bVar2 = *(byte *)(param_1 + 3);
  bVar6 = *(byte *)(param_1 + 2);
  uVar5 = (int)(short)(ushort)*(byte *)(param_1 + 6) * (int)(short)(ushort)*(byte *)(param_1 + 1);
  if (bVar6 < 2) {
    sVar7 = (short)((bVar2 * uVar5 & 0x7ffff) >> 3);
    *param_2 = sVar7;
    if ((*(byte *)(param_1 + 3) * uVar5 & 7) != 0) {
      *param_2 = sVar7 + 1;
    }
    bVar6 = *(byte *)(param_1 + 2);
  }
  if (bVar6 == 2) {
    sVar7 = (short)(uVar5 >> 3);
    *param_2 = sVar7;
    if ((uVar5 & 7) != 0) {
      *param_2 = sVar7 + 1;
    }
    bVar6 = *(byte *)(param_1 + 2);
  }
  if (bVar6 == 3) {
    sVar7 = (short)(*(byte *)(param_1 + 5) + uVar5 >> 3);
    *param_2 = sVar7;
    if ((uVar5 + *(byte *)(param_1 + 5) & 7) != 0) {
      sVar7 = sVar7 + 1;
    }
  }
  else {
    sVar7 = *param_2;
  }
  iVar4 = __stack_chk_guard;
  *param_2 = (short)((uint)bVar2 * (uint)bVar1 * 4 >> 3) + 4 + sVar7;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
