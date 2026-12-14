// 功能：实现 BKV_JumpToKey：处理相关业务逻辑；调用 __stack_chk_fail，操作全局量 LAB_00282e8c、LAB_00282e7c，根据条件分支处理，包含循环遍历。
// 名称：BKV_JumpToKey
// 地址：0x282e18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void BKV_JumpToKey(int *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;

  iVar2 = __stack_chk_guard;
  uVar7 = (uint)*(ushort *)(param_1 + 1);
  uVar1 = *(ushort *)((int)param_1 + 6);
  if (uVar7 != 0 && *param_1 != 0) {
    while (uVar4 = (uint)uVar1, uVar4 < uVar7) {
      while( true ) {
        uVar1 = *(ushort *)(*param_1 + uVar4 * 2);
        uVar6 = (uint)uVar1;
        if (uVar6 == 0xff00) break;
        if ((uVar1 & 0x8000) != 0) goto LAB_00282e8c;
        if (uVar6 == param_2) {
          if (uVar7 <= uVar4) goto LAB_00282e7c;
          goto LAB_00282ea4;
        }
        if ((uVar1 & 0x400) == 0) {
          sVar8 = 1;
        }
        else {
          sVar8 = 2;
        }
        if ((uVar6 & 0x300) == 0x300) {
          sVar5 = 2;
        }
        else {
          sVar5 = 1;
        }
        uVar4 = (int)sVar5 * (int)sVar8 + (uVar4 + 1 & 0xffff) & 0xffff;
        if (uVar7 <= uVar4) goto LAB_00282e7c;
      }
      if (param_3 == 0) {
        if ((uVar4 < uVar7) && (param_2 == 0xff00)) {
LAB_00282ea4:
          *(short *)((int)param_1 + 6) = (short)uVar4;
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
        goto LAB_00282e7e;
      }
LAB_00282e8c:
      uVar1 = (short)uVar4 + 1;
    }
  }
LAB_00282e7c:
  uVar3 = 0;
LAB_00282e7e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
