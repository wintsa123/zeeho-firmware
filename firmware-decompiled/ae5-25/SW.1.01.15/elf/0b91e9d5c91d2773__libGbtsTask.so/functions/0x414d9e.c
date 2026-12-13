// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00414d9e
// 地址：0x414d9e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414d9e(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *local_38;
  uint local_30;
  int local_1c;
  uint local_18;

  local_38 = (byte *)0x0;
  uVar1 = (*_DAT_17940001)(param_1);
  uVar2 = 0;
  if ((((param_3 != 0) && (param_4 != 0)) && (uVar1 != 0)) &&
     (uVar4 = 0, local_30 = param_2, local_1c = param_3, local_18 = param_4, uVar1 != 0)) {
    do {
      local_38 = (byte *)(*_DAT_17940001)(param_1,local_38);
      uVar6 = (uint)*local_38;
      if (param_2 <= uVar2 + uVar6) {
        uVar5 = local_30 - uVar2 & 0xffff;
        if (uVar6 < uVar5) {
          (*_DAT_6f9b0001)(0,0x120,1,0x85);
          thunk_EXT_FUN_b4031000();
        }
        uVar3 = uVar6 - uVar5 & 0xffff;
        if (uVar3 < local_18) {
          uVar7 = local_18 - uVar3 & 0xffff;
        }
        else {
          uVar7 = 0;
          uVar3 = local_18;
        }
        thunk_EXT_FUN_b403100a(local_1c,local_38 + uVar5 + 1,uVar3);
        if (uVar7 == 0) {
          return;
        }
        local_1c = local_1c + uVar3;
        local_18 = local_18 - uVar3 & 0xffff;
        local_30 = local_30 + uVar3 & 0xffff;
      }
      uVar2 = uVar2 + uVar6 & 0xffff;
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < uVar1);
  }
  return;
}
